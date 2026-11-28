/*
 * XREFs of ?_CreateCorrelationVectorForLaunch@CBrokeredLauncher@@CAJPEAPEAUHSTRING__@@@Z @ 0x1801AD890
 * Callers:
 *     ?LaunchFileAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801A7F40 (-LaunchFileAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAU-$IAsyncOperat.c)
 *     ?LaunchFileForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Storage@4@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@4@@Z @ 0x1801A8050 (-LaunchFileForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Stora.c)
 *     ?LaunchFileWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801A8150 (-LaunchFileWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAUILaunc.c)
 *     ?LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Storage@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@4@@Z @ 0x1801A8270 (-LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorag.c)
 *     ?LaunchUriAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x1801A8AD0 (-LaunchUriAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAPEAU-$IAsync.c)
 *     ?LaunchUriForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Foundation@4@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@64@@Z @ 0x1801A8BE0 (-LaunchUriForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Fo.c)
 *     ?LaunchUriWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x1801A8DB0 (-LaunchUriWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAU.c)
 *     ?LaunchUriWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Foundation@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@64@@Z @ 0x1801A8ED0 (-LaunchUriWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRunt.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z @ 0x18019C768 (--$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z.c)
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x1801ACA8C (-ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CBrokeredLauncher::_CreateCorrelationVectorForLaunch(HSTRING__ **correlationId)
{
  HRESULT Guid; // eax
  unsigned int v3; // ebx
  HRESULT v4; // r9d
  unsigned int v5; // edx
  __int64 v6; // rdx
  HRESULT String; // eax
  _BYTE v9[177]; // [rsp+28h] [rbp-E0h] OVERLAPPED BYREF
  char cvString[129]; // [rsp+E0h] [rbp-28h] BYREF
  wchar_t wideCharBuffer[140]; // [rsp+170h] [rbp+68h] BYREF
  void *retaddr; // [rsp+2A0h] [rbp+198h]

  *correlationId = 0LL;
  Guid = CoCreateGuid((GUID *)&v9[16]);
  v3 = Guid;
  if ( Guid >= 0 )
  {
    *(_OWORD *)v9 = *(_OWORD *)&v9[16];
    *(_QWORD *)cvString = 127LL;
    TraceLoggingCorrelationVector::CreateCvFromGuid<16>((TraceLoggingCorrelationVector *)&v9[32], (_GUID *)v9);
    TraceLoggingCorrelationVector::ToStringImpl(
      (TraceLoggingCorrelationVector *)&v9[32],
      _InterlockedExchangeAdd64((volatile signed __int64 *)&v9[176], 0LL),
      &cvString[8]);
    mbstowcs(&wideCharBuffer[4], &cvString[8], 0x81uLL);
    v6 = -1LL;
    do
      ++v6;
    while ( wideCharBuffer[v6 + 4] );
    String = WindowsCreateString(&wideCharBuffer[4], v6, correlationId);
    v3 = String;
    if ( String >= 0 )
      return 0;
    v4 = String;
    v5 = 540;
  }
  else
  {
    v4 = Guid;
    v5 = 533;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v5, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v4);
  return v3;
}
