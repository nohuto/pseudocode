/*
 * XREFs of ?ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ @ 0x1802867A8
 * Callers:
 *     ??$GetIconAsStreamImpl@UIShellItem@@@CJumpViewExecuteHelper@@CAJPEAUIShellItem@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x1802859FC (--$GetIconAsStreamImpl@UIShellItem@@@CJumpViewExecuteHelper@@CAJPEAUIShellItem@@UtagSIZE@@IIPEAP.c)
 *     ??$GetIconAsStreamImpl@UIShellLinkW@@@CJumpViewExecuteHelper@@CAJPEAUIShellLinkW@@UtagSIZE@@IIPEAPEAUIStream@@@Z @ 0x180285AB0 (--$GetIconAsStreamImpl@UIShellLinkW@@@CJumpViewExecuteHelper@@CAJPEAUIShellLinkW@@UtagSIZE@@IIPE.c)
 *     ?GetContextMenu@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEAPEAUIJumpViewContextMenuWrapper@@@Z @ 0x1802861A0 (-GetContextMenu@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEAPEAUIJumpViewContextMenuWrapper@.c)
 *     ?InvokeShellItem@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEBGPEAUIUnknown@@PEAUHWND__@@UtagPOINT@@@Z @ 0x180286410 (-InvokeShellItem@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEBGPEAUIUnknown@@PEAUHWND__@@Utag.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z @ 0x18041575C (-GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z.c)
 */

__int64 __fastcall CJumpViewExecuteHelper::ValidateClientIdentity(__int64 a1, __int64 a2, unsigned int *a3)
{
  int CallerProcessImageName; // ebx
  __int64 v4; // rdx
  const char *v6; // r9
  DWORD dwSize[4]; // [rsp+30h] [rbp-448h] BYREF
  WCHAR String2[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR String1[264]; // [rsp+250h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+478h] [rbp+0h]

  dwSize[0] = 260;
  CallerProcessImageName = CallerIdentity::GetCallerProcessImageName(String1, dwSize, a3);
  if ( CallerProcessImageName < 0 )
  {
    v4 = 200LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
      (const char *)(unsigned int)CallerProcessImageName);
    return (unsigned int)CallerProcessImageName;
  }
  if ( !(unsigned int)SHExpandEnvironmentStringsW(L"%SystemRoot%\\system32\\runtimebroker.exe", String2, 260LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xCB,
             (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
             v6);
  if ( CompareStringOrdinal(String1, -1, String2, -1, 1) != 2 )
  {
    CallerProcessImageName = -2147024891;
    v4 = 204LL;
    goto LABEL_3;
  }
  return 0LL;
}
