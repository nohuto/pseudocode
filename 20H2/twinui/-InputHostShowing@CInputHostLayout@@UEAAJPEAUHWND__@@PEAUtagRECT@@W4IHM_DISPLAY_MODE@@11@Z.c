/*
 * XREFs of ?InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x1800ADCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z @ 0x1800ADDF8 (-_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z.c)
 *     ??0IHM_NOTIFICATION_DATA@@QEAA@PEAUHWND__@@W4IHM_NOTIFICATION_TYPE@@PEBUtagRECT@@W4IHM_DISPLAY_MODE@@22@Z @ 0x1800AE928 (--0IHM_NOTIFICATION_DATA@@QEAA@PEAUHWND__@@W4IHM_NOTIFICATION_TYPE@@PEBUtagRECT@@W4IHM_DISPLAY_M.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     McTemplateU0pdddd_EventWriteTransfer @ 0x1802702B4 (McTemplateU0pdddd_EventWriteTransfer.c)
 */

__int64 __fastcall CInputHostLayout::InputHostShowing(
        __int64 a1,
        __int64 a2,
        const RECT *a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  int v10; // ecx
  _BYTE v12[64]; // [rsp+40h] [rbp-88h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  CopyRect((LPRECT)(a1 + 24), a3);
  *(_DWORD *)(a1 + 40) = a4;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 16));
  if ( a4 == 1 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0pdddd_EventWriteTransfer(
      v10,
      (unsigned int)&ImmersiveShell_InputHost_Showing_Start,
      a2,
      a3->left,
      a3->top,
      a3->right,
      a3->bottom);
  IHM_NOTIFICATION_DATA::IHM_NOTIFICATION_DATA(v12, a2, 1LL, a3, a4, a5, a6);
  return CInputHostLayout::_QueueNotification((CInputHostLayout *)(a1 - 144), (const struct IHM_NOTIFICATION_DATA *)v12);
}
