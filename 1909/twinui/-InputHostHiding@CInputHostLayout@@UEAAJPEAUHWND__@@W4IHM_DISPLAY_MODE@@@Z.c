/*
 * XREFs of ?InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x18029BDD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??0IHM_NOTIFICATION_DATA@@QEAA@PEAUHWND__@@W4IHM_NOTIFICATION_TYPE@@PEBUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x18029B8AC (--0IHM_NOTIFICATION_DATA@@QEAA@PEAUHWND__@@W4IHM_NOTIFICATION_TYPE@@PEBUtagRECT@@W4IHM_DISPLAY_M.c)
 *     ?_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z @ 0x18029C5F8 (-_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z.c)
 *     McTemplateU0pdddd @ 0x18029CFB0 (McTemplateU0pdddd.c)
 */

__int64 __fastcall CInputHostLayout::InputHostHiding(__int64 a1, __int64 a2, int a3)
{
  int v6; // ecx
  _BYTE v8[32]; // [rsp+40h] [rbp-48h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  SetRectEmpty((LPRECT)(a1 + 24));
  *(_DWORD *)(a1 + 40) = a3;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 16));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0pdddd(v6, (unsigned int)&ImmersiveShell_InputHost_Hiding_Start, a2, 0, 0, 0, 0);
  IHM_NOTIFICATION_DATA::IHM_NOTIFICATION_DATA((__int64)v8, a2, 2, 0LL, a3);
  return CInputHostLayout::_QueueNotification((CInputHostLayout *)(a1 - 144), (const struct IHM_NOTIFICATION_DATA *)v8);
}
