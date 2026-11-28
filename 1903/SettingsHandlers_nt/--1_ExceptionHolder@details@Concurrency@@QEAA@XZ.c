/*
 * XREFs of ??1_ExceptionHolder@details@Concurrency@@QEAA@XZ @ 0x1800D20EC
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@U_ExceptionHolder@details@Concurrency@@@std@@EEAAXXZ @ 0x1800D6720 (-_Destroy@-$_Ref_count_obj@U_ExceptionHolder@details@Concurrency@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?report_unobserved_exception@Concurrency@@YAXXZ @ 0x180036FEC (-report_unobserved_exception@Concurrency@@YAXXZ.c)
 */

void __fastcall Concurrency::details::_ExceptionHolder::~_ExceptionHolder(Concurrency::details::_ExceptionHolder *this)
{
  signed __int32 v1; // eax
  signed __int32 v2; // ett

  _m_prefetchw(this);
  v1 = *(_DWORD *)this;
  do
  {
    v2 = v1;
    v1 = _InterlockedCompareExchange((volatile signed __int32 *)this, v1, v1);
  }
  while ( v2 != v1 );
  if ( !v1 )
    Concurrency::report_unobserved_exception();
  __ExceptionPtrDestroy((char *)this + 8);
}
