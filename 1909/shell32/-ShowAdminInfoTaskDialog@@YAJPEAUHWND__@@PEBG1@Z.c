/*
 * XREFs of ?ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z @ 0x1802409FC
 * Callers:
 *     ?ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z @ 0x180240B80 (-ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHActivateContext @ 0x1800C1D68 (SHActivateContext.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1801F3C18 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     TaskDialogIndirect @ 0x180530528 (TaskDialogIndirect.c)
 */

__int64 __fastcall ShowAdminInfoTaskDialog(HWND a1, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  unsigned int v6; // ebx
  HMODULE hLibModule; // [rsp+30h] [rbp-D0h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR ulCookie[2]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszSource[64]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR pszOutBuf[512]; // [rsp+170h] [rbp+70h] BYREF
  unsigned __int16 v13[1024]; // [rsp+570h] [rbp+470h] BYREF

  pTaskConfig.cbSize = 160;
  memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
  ulCookie[0] = 0LL;
  SHActivateContext(ulCookie);
  hLibModule = 0LL;
  pTaskConfig.hwndParent = a1;
  pTaskConfig.hInstance = Shell32Instance::get(&hLibModule);
  pTaskConfig.dwFlags = 9;
  pTaskConfig.dwCommonButtons = 32;
  pTaskConfig.pszWindowTitle = (PCWSTR)4219;
  StringCchPrintfW(pszSource, 64LL, L"@shell32.dll,-%d", 9738LL);
  if ( !SHLoadIndirectString(pszSource, pszOutBuf, 0x200u, 0LL) )
  {
    StringCchPrintfW(v13, 1024LL, pszOutBuf, a2, a3);
    pTaskConfig.pszContent = v13;
  }
  pTaskConfig.hMainIcon = (HICON)65534;
  pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)AdminInfoTaskDialogCallback;
  pTaskConfig.pszMainInstruction = (PCWSTR)9739;
  pTaskConfig.nDefaultButton = 8;
  pTaskConfig.lpCallbackData = (LONG_PTR)a3;
  v6 = TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
  if ( ulCookie[0] )
    DeactivateActCtx(0, ulCookie[0]);
  if ( hLibModule )
    FreeLibrary(hLibModule);
  return v6;
}
