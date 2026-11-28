/*
 * XREFs of ?EndDialog@CProgressDialogUI@@QEAAXXZ @ 0x18039CCBC
 * Callers:
 *     ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z @ 0x1803A0918 (-_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z.c)
 *     ?_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z @ 0x1803A0DF0 (-_OnInitDlg@CProgressDialogUI@@AEAAHPEAUHWND__@@_K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ @ 0x1803A0530 (-_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ.c)
 */

void __fastcall CProgressDialogUI::EndDialog(CProgressDialogUI *this)
{
  __int64 v2; // rcx
  DWORD CurrentThreadId; // eax
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // r8

  if ( (int)CProgressDialogUI::_EnsureTaskbarProgress(this) >= 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 34) + 80LL))(
      *((_QWORD *)this + 34),
      *((_QWORD *)this + 35),
      0LL);
  *((_DWORD *)this + 100) = 0;
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 59);
  SafeRelease<IItemCollection>((__int64 *)this + 33);
  v2 = *((_QWORD *)this + 34);
  *((_QWORD *)this + 34) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  if ( *((_DWORD *)this + 121) )
  {
    CurrentThreadId = GetCurrentThreadId();
    AttachThreadInput(CurrentThreadId, *((_DWORD *)this + 120), 1);
  }
  v4 = *(_DWORD *)(*((_QWORD *)this + 32) + 124LL);
  DestroyWindow(*((HWND *)this + 35));
  if ( v4 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
      McTemplateU0(v5, &ShellTraceId_PerfTrack_Shell32_CopyEngine_CancelDlg_Stop, v6);
  }
}
