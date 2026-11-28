/*
 * XREFs of ?InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x18026FFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z @ 0x1800ADDF8 (-_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z.c)
 *     ??0IHM_NOTIFICATION_DATA@@QEAA@PEAUHWND__@@W4IHM_NOTIFICATION_TYPE@@PEBUtagRECT@@W4IHM_DISPLAY_MODE@@22@Z @ 0x1800AE928 (--0IHM_NOTIFICATION_DATA@@QEAA@PEAUHWND__@@W4IHM_NOTIFICATION_TYPE@@PEBUtagRECT@@W4IHM_DISPLAY_M.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     McTemplateU0pdddd_EventWriteTransfer @ 0x1802702B4 (McTemplateU0pdddd_EventWriteTransfer.c)
 */

__int64 __fastcall CInputHostLayout::InputHostHiding(__int64 a1, __int64 a2, int a3)
{
  int v6; // ecx
  _BYTE v8[64]; // [rsp+40h] [rbp-68h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  SetRectEmpty((LPRECT)(a1 + 24));
  *(_DWORD *)(a1 + 40) = a3;
  ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 16));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0pdddd_EventWriteTransfer(v6, (unsigned int)&ImmersiveShell_InputHost_Hiding_Start, a2, 0, 0, 0, 0);
  IHM_NOTIFICATION_DATA::IHM_NOTIFICATION_DATA((__int64)v8, a2, 2, 0LL, a3, 0LL, 0LL);
  return CInputHostLayout::_QueueNotification((CInputHostLayout *)(a1 - 144), (const struct IHM_NOTIFICATION_DATA *)v8);
}
