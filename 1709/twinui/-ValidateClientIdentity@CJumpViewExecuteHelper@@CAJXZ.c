/*
 * XREFs of ?ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ @ 0x1802B341C
 * Callers:
 *     ??$GetIconAsStreamImpl@UIShellItem@@@CJumpViewExecuteHelper@@CAJPEAUIShellItem@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x1802B2728 (--$GetIconAsStreamImpl@UIShellItem@@@CJumpViewExecuteHelper@@CAJPEAUIShellItem@@UtagSIZE@@IIPEAP.c)
 *     ??$GetIconAsStreamImpl@UIShellLinkW@@@CJumpViewExecuteHelper@@CAJPEAUIShellLinkW@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x1802B27EC (--$GetIconAsStreamImpl@UIShellLinkW@@@CJumpViewExecuteHelper@@CAJPEAUIShellLinkW@@UtagSIZE@@IIPE.c)
 *     ?GetContextMenu@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEAPEAUIJumpViewContextMenuWrapper@@@Z @ 0x1802B2E50 (-GetContextMenu@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEAPEAUIJumpViewContextMenuWrapper@.c)
 *     ?InvokeShellItem@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEBGPEAUIUnknown@@PEAUHWND__@@UtagPOINT@@@Z @ 0x1802B30E0 (-InvokeShellItem@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEBGPEAUIUnknown@@PEAUHWND__@@Utag.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z @ 0x18048EEC0 (-GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z.c)
 */

__int64 __fastcall CJumpViewExecuteHelper::ValidateClientIdentity()
{
  HRESULT CallerProcessImageName; // eax
  unsigned int v1; // ebx
  const char *v3; // r9
  unsigned int dwSize[4]; // [rsp+30h] [rbp-448h] BYREF
  wchar_t expandedPath[264]; // [rsp+40h] [rbp-438h] BYREF
  wchar_t clientImagePath[264]; // [rsp+250h] [rbp-228h] BYREF
  void *retaddr; // [rsp+478h] [rbp+0h]

  dwSize[0] = 260;
  CallerProcessImageName = CallerIdentity::GetCallerProcessImageName(clientImagePath, dwSize);
  v1 = CallerProcessImageName;
  if ( CallerProcessImageName < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xC8u,
      "shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
      CallerProcessImageName);
    return v1;
  }
  if ( !(unsigned int)SHExpandEnvironmentStringsW(L"%SystemRoot%\\system32\\runtimebroker.exe", expandedPath, 260LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0xCBu,
             "shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
             v3);
  if ( CompareStringOrdinal(clientImagePath, -1, expandedPath, -1, 1) != 2 )
  {
    v1 = -2147024891;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xCCu,
      "shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
      -2147024891);
    return v1;
  }
  return 0LL;
}
