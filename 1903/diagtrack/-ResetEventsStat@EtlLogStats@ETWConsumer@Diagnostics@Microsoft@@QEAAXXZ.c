/*
 * XREFs of ?ResetEventsStat@EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801BACC4
 * Callers:
 *     ?ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801B9E60 (-ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::EtlLogStats::ResetEventsStat(
        Microsoft::Diagnostics::ETWConsumer::EtlLogStats *this)
{
  __int64 v2; // rcx
  __int64 i; // rax

  *(_QWORD *)((char *)this + 4) = 0LL;
  v2 = *((_QWORD *)this + 6);
  for ( i = *((_QWORD *)this + 5); i != v2; i += 20LL )
  {
    *(_OWORD *)i = 0uLL;
    *(_DWORD *)(i + 16) = 0;
  }
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 2) = GetTickCount64();
}
