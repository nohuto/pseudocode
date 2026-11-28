/*
 * XREFs of ?_ShowElevationDialog@CMtPtLocal@@AEAAJXZ @ 0x180353A1C
 * Callers:
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1803524A0 (-SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x180216DE0 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     TaskDialogIndirect @ 0x18055A9DC (TaskDialogIndirect.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMtPtLocal::_ShowElevationDialog(CMtPtLocal *this)
{
  int v1; // ebx
  HMODULE hLibModule; // [rsp+20h] [rbp-79h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+30h] [rbp-69h] BYREF
  int pnButton; // [rsp+D0h] [rbp+37h] BYREF
  int pnRadioButton; // [rsp+D4h] [rbp+3Bh] BYREF
  int v7; // [rsp+D8h] [rbp+3Fh] BYREF
  __int64 v8; // [rsp+DCh] [rbp+43h]

  pnButton = 0;
  pnRadioButton = 0;
  v7 = 1;
  v8 = 50177LL;
  hLibModule = 0LL;
  memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
  pTaskConfig.cbSize = 160;
  pTaskConfig.hInstance = Shell32Instance::get(&hLibModule);
  pTaskConfig.dwCommonButtons = 8;
  pTaskConfig.hMainIcon = (HICON)65534;
  pTaskConfig.pszWindowTitle = (PCWSTR)50178;
  pTaskConfig.pszMainInstruction = (PCWSTR)50179;
  pTaskConfig.pszContent = (PCWSTR)50180;
  pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&v7;
  pTaskConfig.cButtons = 1;
  pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)CMtPtLocal::ElevationDialogCallback;
  v1 = TaskDialogIndirect(&pTaskConfig, &pnButton, &pnRadioButton, 0LL);
  if ( v1 >= 0 )
    v1 = pnButton != 1;
  if ( hLibModule )
    FreeLibrary(hLibModule);
  return (unsigned int)v1;
}
