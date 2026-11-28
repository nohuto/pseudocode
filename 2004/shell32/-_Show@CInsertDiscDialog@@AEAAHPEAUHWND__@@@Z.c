/*
 * XREFs of ?_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z @ 0x1804286E0
 * Callers:
 *     ?IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z @ 0x180428080 (-IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x18000F954 (ShellConstructMessageStringW.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     ?GetDrivePathForDisplay@@YAJHPEAGI@Z @ 0x1801C91F4 (-GetDrivePathForDisplay@@YAJHPEAGI@Z.c)
 *     ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z @ 0x180266E7C (-GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z.c)
 *     ?_AppendHelpLink@CInsertDiscDialog@@AEAAPEAGPEBG@Z @ 0x1804281F0 (-_AppendHelpLink@CInsertDiscDialog@@AEAAPEAGPEBG@Z.c)
 *     TaskDialogIndirect @ 0x18055A9DC (TaskDialogIndirect.c)
 */

__int64 __fastcall CInsertDiscDialog::_Show(CInsertDiscDialog *this, HWND a2)
{
  unsigned int v4; // r14d
  __int64 v5; // rdx
  unsigned __int16 *v6; // rdi
  unsigned __int16 v7; // r8
  unsigned __int16 *appended; // rbx
  HICON v9; // rcx
  TASKDIALOG_FLAGS dwFlags; // eax
  bool v11; // cf
  const WCHAR *pszContent; // rax
  TASKDIALOGCONFIG pTaskConfig; // [rsp+20h] [rbp-89h] BYREF
  int pnButton; // [rsp+C0h] [rbp+17h] BYREF
  WCHAR pszRoot; // [rsp+C8h] [rbp+1Fh] BYREF

  v4 = 2;
  GetDrivePathForDisplay(*(_DWORD *)this, &pszRoot);
  v5 = 12585LL;
  if ( !*((_DWORD *)this + 6) )
    v5 = 50128LL;
  v6 = (unsigned __int16 *)ShellConstructMessageStringW((__int64)g_hinst, v5, &pszRoot);
  appended = CInsertDiscDialog::_AppendHelpLink(this, v6, v7);
  if ( appended )
  {
    LocalFree(v6);
    v6 = appended;
  }
  GetStockIcon(SIID_MEDIABLANKCD, 0x100u, (HICON *)this + 5);
  memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
  v9 = (HICON)*((_QWORD *)this + 5);
  pTaskConfig.hwndParent = a2;
  pTaskConfig.cbSize = 160;
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.dwCommonButtons = 8;
  if ( v9 )
  {
    dwFlags = 2;
    pTaskConfig.hMainIcon = v9;
  }
  else
  {
    dwFlags = pTaskConfig.dwFlags;
  }
  pTaskConfig.pszMainInstruction = (PCWSTR)50125;
  pTaskConfig.dwFlags = dwFlags | 1;
  v11 = *((_DWORD *)this + 6) != 0;
  pTaskConfig.lpCallbackData = (LONG_PTR)this;
  pszContent = pTaskConfig.pszContent;
  pTaskConfig.pszWindowTitle = (PCWSTR)((-(__int64)v11 & 0xFFFFFFFFFFFFFFCDuLL) + 12611);
  if ( v6 )
    pszContent = v6;
  pTaskConfig.pszContent = pszContent;
  pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)CInsertDiscDialog::s_InsertDiscDialogCallbackProc;
  if ( TaskDialogIndirect(&pTaskConfig, &pnButton, 0LL, 0LL) >= 0 )
    v4 = pnButton;
  LocalFree(v6);
  return v4;
}
