/*
 * XREFs of ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180004FB0
 * Callers:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x1800043F0 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x18002ECB8 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?MaybeGetExceptionString@details@wil@@YAXAEBVexception@std@@PEAG_K@Z @ 0x18002FDB0 (-MaybeGetExceptionString@details@wil@@YAXAEBVexception@std@@PEAG_K@Z.c)
 *     _wil::details::ResultFromCppWinRTException_::_1_::catch$11 @ 0x180031282 (_wil--details--ResultFromCppWinRTException_--_1_--catch$11.c)
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x180036664 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 *     ?InitializeSessionInfo@OsEvents@Diagnostics@Microsoft@@CAXAEAUSessionInfo@123@@Z @ 0x180039DC0 (-InitializeSessionInfo@OsEvents@Diagnostics@Microsoft@@CAXAEAUSessionInfo@123@@Z.c)
 *     ?GetDiskGeometry@CommonDatapoints@Microsoft@@CAJPEAK0@Z @ 0x180075200 (-GetDiskGeometry@CommonDatapoints@Microsoft@@CAJPEAK0@Z.c)
 *     ?RegSetCommonDatapointValue@CommonDatapoints@Microsoft@@CAJPEAUHKEY__@@KKPEAEK@Z @ 0x180079364 (-RegSetCommonDatapointValue@CommonDatapoints@Microsoft@@CAJPEAUHKEY__@@KKPEAEK@Z.c)
 *     ?UnixTimeToDateString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1800D6090 (-UnixTimeToDateString@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@st.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x180187C80 (-GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z.c)
 * Callees:
 *     _vsnwprintf @ 0x18000C2E4 (_vsnwprintf.c)
 */

__int64 StringCchPrintfW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, ...)
{
  unsigned int v3; // edi
  int v5; // r9d
  unsigned __int64 v6; // rbx
  int v7; // eax
  __int64 result; // rax
  va_list Args; // [rsp+58h] [rbp+20h] BYREF

  va_start(Args, a3);
  v3 = 0;
  v5 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v5 = -2147024809;
  if ( v5 < 0 )
  {
    result = (unsigned int)v5;
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    v6 = a2 - 1;
    v7 = vsnwprintf(a1, a2 - 1, a3, Args);
    if ( v7 < 0 || v7 > v6 )
    {
      a1[v6] = 0;
      return (unsigned int)-2147024774;
    }
    else if ( v7 == v6 )
    {
      a1[v6] = 0;
    }
    return v3;
  }
  return result;
}
