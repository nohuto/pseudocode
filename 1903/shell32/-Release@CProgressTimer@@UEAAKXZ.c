/*
 * XREFs of ?Release@CProgressTimer@@UEAAKXZ @ 0x18039E140
 * Callers:
 *     ?InitProgressDialog@CProgressDialog@@QEAAJXZ @ 0x18039DCAC (-InitProgressDialog@CProgressDialog@@QEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CProgressTimer::Release(CProgressTimer *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CProgressTimer::`vftable';
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
    operator delete(this);
  }
  return v2;
}
