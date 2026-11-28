/*
 * XREFs of ?GetLastError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IJ@Z @ 0x18015DDD8
 * Callers:
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18015ED94 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x18017D2E4 (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 * Callees:
 *     ?Get@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEAUFailureInfo@3@@Z @ 0x18015DBB8 (-Get@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEAUFailureInfo@3@@Z.c)
 */

char __fastcall wil::details_abi::ThreadLocalData::GetLastError(
        wil::details_abi::ThreadLocalData *this,
        struct wil::FailureInfo *a2,
        unsigned int a3,
        int a4)
{
  wil::details_abi::ThreadLocalFailureInfo *v6; // rdx
  wil::details_abi::ThreadLocalFailureInfo *v8; // rcx
  wil::details_abi::ThreadLocalFailureInfo *v10; // r8
  unsigned int v11; // eax

  v6 = (wil::details_abi::ThreadLocalFailureInfo *)*((_QWORD *)this + 3);
  if ( !v6 )
    return 0;
  v8 = (wil::details_abi::ThreadLocalFailureInfo *)((char *)v6 + 88 * *((unsigned __int16 *)this + 17));
  if ( a3 >= *((_DWORD *)v8 + 1) )
    return 0;
  if ( a4 )
  {
    v8 = 0LL;
    v10 = (wil::details_abi::ThreadLocalFailureInfo *)((char *)v6 + 88 * *((unsigned __int16 *)this + 16));
    if ( v6 == v10 )
      return 0;
    do
    {
      if ( *((_DWORD *)v6 + 2) == a4 )
      {
        v11 = *((_DWORD *)v6 + 1);
        if ( v11 > a3 && (!v8 || v11 < *((_DWORD *)v8 + 1)) )
          v8 = v6;
      }
      v6 = (wil::details_abi::ThreadLocalFailureInfo *)((char *)v6 + 88);
    }
    while ( v6 != v10 );
    if ( !v8 )
      return 0;
  }
  wil::details_abi::ThreadLocalFailureInfo::Get(v8, a2);
  return 1;
}
