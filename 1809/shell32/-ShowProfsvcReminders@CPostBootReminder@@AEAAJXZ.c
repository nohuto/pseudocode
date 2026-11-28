/*
 * XREFs of ?ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ @ 0x18031FB68
 * Callers:
 *     _lambda_0d3e031b88eea1524c97144626e0133e_::operator() @ 0x1800CE200 (_lambda_0d3e031b88eea1524c97144626e0133e_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?CreateTempProfileWarningDialogOwnerWindow@@YAJPEAPEAUHWND__@@@Z @ 0x18031E56C (-CreateTempProfileWarningDialogOwnerWindow@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z @ 0x18031FC28 (-ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CPostBootReminder::ShowProfsvcReminders(CPostBootReminder *this, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  HWND hWnd; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&ShellTask_ProfsvcPostBootReminder_ReminderThread_Start, a3);
  hWnd = 0LL;
  v3 = CreateTempProfileWarningDialogOwnerWindow(&hWnd);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 278LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_11;
  }
  v3 = ShowTempProfileWarningDialogAndWait(hWnd);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 281LL;
    goto LABEL_7;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v6, (__int64)&ShellTask_ProfsvcPostBootReminder_ReminderThread_Stop, v7);
  v4 = 0;
LABEL_11:
  if ( hWnd )
    DestroyWindow(hWnd);
  return v4;
}
