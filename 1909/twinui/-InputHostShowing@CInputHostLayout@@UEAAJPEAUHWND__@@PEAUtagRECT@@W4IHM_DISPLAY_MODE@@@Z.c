/*
 * XREFs of ?InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x18029BEA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??0IHM_NOTIFICATION_DATA@@QEAA@PEAUHWND__@@W4IHM_NOTIFICATION_TYPE@@PEBUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x18029B8AC (--0IHM_NOTIFICATION_DATA@@QEAA@PEAUHWND__@@W4IHM_NOTIFICATION_TYPE@@PEBUtagRECT@@W4IHM_DISPLAY_M.c)
 *     ?_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z @ 0x18029C5F8 (-_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z.c)
 *     McTemplateU0pdddd @ 0x18029CFB0 (McTemplateU0pdddd.c)
 */

__int64 __fastcall CInputHostLayout::InputHostShowing(__int64 a1, __int64 a2, const RECT *a3, int a4)
{
  int v8; // ecx
  _BYTE v10[32]; // [rsp+40h] [rbp-58h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  CopyRect((LPRECT)(a1 + 24), a3);
  *(_DWORD *)(a1 + 40) = a4;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 16));
  if ( a4 == 1 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0pdddd(
      v8,
      (unsigned int)&ImmersiveShell_InputHost_Showing_Start,
      a2,
      a3->left,
      a3->top,
      a3->right,
      a3->bottom);
  IHM_NOTIFICATION_DATA::IHM_NOTIFICATION_DATA((__int64)v10, a2, 1, a3, a4);
  return CInputHostLayout::_QueueNotification((CInputHostLayout *)(a1 - 144), (const struct IHM_NOTIFICATION_DATA *)v10);
}
