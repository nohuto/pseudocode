/*
 * XREFs of NtfsUpdateVcbFromGptAttributes @ 0x1C0193988
 * Callers:
 *     NtfsGetDiskProperties @ 0x1C0193088 (NtfsGetDiskProperties.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C0043D14 (WPP_SF_q.c)
 *     NtfsInitializeDaxVcb @ 0x1C0053768 (NtfsInitializeDaxVcb.c)
 *     NtfsDeviceIoControl @ 0x1C0131BF4 (NtfsDeviceIoControl.c)
 */

char __fastcall NtfsUpdateVcbFromGptAttributes(__int64 a1, _DEVICE_OBJECT *a2)
{
  __int64 v2; // rbx
  int v5; // eax
  __int64 v7; // [rsp+50h] [rbp-38h] BYREF
  __int128 v8; // [rsp+58h] [rbp-30h] BYREF

  v2 = *(_QWORD *)(a1 + 96);
  v7 = 0LL;
  v8 = 0LL;
  v5 = NtfsDeviceIoControl(a1, a2, 0x560038u, 0, 0LL, 0, &v7, 8u, 0LL);
  if ( v5 >= 0 )
  {
    LOBYTE(v5) = 0;
    if ( (v7 & 0x2000000000000000LL) != 0 )
    {
      if ( (*(_DWORD *)(v2 + 24) & 0x10) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v2 + 24), 0x10u);
      v5 = NtfsDeviceIoControl(a1, a2, 0x530194u, 0, 0LL, 0, &v8, 0x10u, 0LL);
      if ( v5 >= 0 )
      {
        LOBYTE(v5) = (*(_BYTE *)(v2 + 9066) ^ v8) & 1;
        *(_BYTE *)(v2 + 9066) ^= v5;
      }
    }
    if ( HIBYTE(word_1C0095760) )
    {
      LOBYTE(v5) = 0;
      if ( (v7 & 0x400000000000000LL) != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xEu,
            (__int64)&WPP_9b57e338dc973dac5c9a45a0d6f1770e_Traceguids,
            v2);
        }
        v5 = *(_DWORD *)(v2 + 380);
        if ( (v5 & 0x10) != 0 )
        {
          NtfsInitializeDaxVcb(a1, (_QWORD *)v2);
          v5 = *(_DWORD *)(v2 + 24);
          if ( (v5 & 0x40000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v2 + 24), 0x40000u);
          *(_BYTE *)(v2 + 5569) = 1;
        }
        else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        {
          v5 = *((_DWORD *)WPP_GLOBAL_Control + 11);
          if ( (v5 & 4) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
            LOBYTE(v5) = WPP_SF_q(
                           *((_QWORD *)WPP_GLOBAL_Control + 3),
                           0xFu,
                           (__int64)&WPP_9b57e338dc973dac5c9a45a0d6f1770e_Traceguids,
                           v2);
        }
      }
    }
  }
  return v5;
}
