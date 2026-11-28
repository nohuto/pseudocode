/*
 * XREFs of ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x18012ADE8
 * Callers:
 *     ?GetCaughtExceptionError@ThreadErrorContext@wil@@QEAA_NAEAUFailureInfo@2@PEBUDiagnosticsInfo@2@J@Z @ 0x18012ADB4 (-GetCaughtExceptionError@ThreadErrorContext@wil@@QEAA_NAEAUFailureInfo@2@PEBUDiagnosticsInfo@2@J.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _alloca_probe @ 0x1800C7AE0 (_alloca_probe.c)
 *     ?ReportFailure_CaughtExceptionCommon@details@wil@@YAJPEAXIPEBD110W4FailureType@2@PEAG_KW4SupportedExceptions@2@@Z @ 0x180113760 (-ReportFailure_CaughtExceptionCommon@details@wil@@YAJPEAXIPEBD110W4FailureType@2@PEAG_KW4Support.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180113860 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?GetLastError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IJ@Z @ 0x18012AFEC (-GetLastError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IJ@Z.c)
 */

bool __fastcall wil::details_abi::ThreadLocalData::GetCaughtExceptionError(
        wil::details_abi::ThreadLocalData *this,
        wil::FailureInfo *info,
        unsigned int minSequenceId,
        const wil::DiagnosticsInfo *diagnostics,
        HRESULT returnAddress,
        void *info_0)
{
  const char *v10; // r9
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  bool result; // al
  unsigned __int16 v18; // ax
  HRESULT v19; // eax
  const char *v20; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v21; // [rsp+40h] [rbp-C0h]
  __int128 source; // [rsp+50h] [rbp-B0h]
  wil::FailureInfo last; // [rsp+70h] [rbp-90h] BYREF
  wchar_t message[2048]; // [rsp+100h] [rbp+0h] BYREF

  memset_0((void *)&last, 0, sizeof(last));
  if ( wil::details_abi::ThreadLocalData::GetLastError(this, &last, minSequenceId, 0)
    && last.hr == wil::ResultFromCaughtException() )
  {
    v11 = *(_OWORD *)&last.pszMessage;
    *(_OWORD *)&info->type = *(_OWORD *)&last.type;
    v12 = *(_OWORD *)&last.pszCode;
    *(_OWORD *)&info->pszMessage = v11;
    v13 = *(_OWORD *)&last.pszFile;
    *(_OWORD *)&info->pszCode = v12;
    v14 = *(_OWORD *)&last.pszCallContext;
    *(_OWORD *)&info->pszFile = v13;
    v15 = *(_OWORD *)&last.callContextOriginating.contextName;
    *(_OWORD *)&info->pszCallContext = v14;
    v16 = *(_OWORD *)&last.callContextCurrent.contextId;
    *(_OWORD *)&info->callContextOriginating.contextName = v15;
    *(_OWORD *)&info->callContextCurrent.contextId = v16;
    *(_OWORD *)&info->callContextCurrent.contextMessage = *(_OWORD *)&last.callContextCurrent.contextMessage;
    result = 1;
    *(_OWORD *)&info->returnAddress = *(_OWORD *)&last.returnAddress;
  }
  else
  {
    v18 = 0;
    source = 0LL;
    if ( diagnostics )
    {
      v18 = *(_QWORD *)&diagnostics->line;
      source = *(_OWORD *)&diagnostics->returnAddress;
    }
    message[0] = 0;
    v19 = wil::details::ReportFailure_CaughtExceptionCommon(
            (void *)source,
            v18,
            *((const char **)&source + 1),
            v10,
            v20,
            info_0,
            Log,
            message,
            v21,
            ForceExceptions);
    return wil::details_abi::ThreadLocalData::GetLastError(this, info, minSequenceId, v19);
  }
  return result;
}
