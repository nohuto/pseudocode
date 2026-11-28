/*
 * XREFs of NtfsUpdateVcbFromGptAttributes @ 0x1C015D7D4
 * Callers:
 *     NtfsGetDiskProperties @ 0x1C015DAC8 (NtfsGetDiskProperties.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C0041CF8 (WPP_SF_q.c)
 *     NtfsInitializeDaxVcb @ 0x1C004FDAC (NtfsInitializeDaxVcb.c)
 *     NtfsDeviceIoControl @ 0x1C015E134 (NtfsDeviceIoControl.c)
 */

char __fastcall NtfsUpdateVcbFromGptAttributes(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v5; // eax
  __int64 v7; // [rsp+50h] [rbp-38h] BYREF
  _QWORD v8[2]; // [rsp+58h] [rbp-30h] BYREF

  v2 = *(_QWORD *)(a1 + 96);
  v7 = 0LL;
  v8[0] = 0LL;
  v8[1] = 0LL;
  v5 = NtfsDeviceIoControl(a1, a2, 5636152LL, 0LL, 0LL, 0, &v7, 8, 0LL);
  if ( v5 >= 0 )
  {
    LOBYTE(v5) = 0;
    if ( (v7 & 0x2000000000000000LL) != 0 )
    {
      if ( (*(_DWORD *)(v2 + 24) & 0x10) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v2 + 24), 0x10u);
      v5 = NtfsDeviceIoControl(a1, a2, 5439892LL, 0LL, 0LL, 0, v8, 16, 0LL);
      if ( v5 >= 0 )
      {
        LOBYTE(v5) = (*(_BYTE *)(v2 + 8930) ^ LOBYTE(v8[0])) & 1;
        *(_BYTE *)(v2 + 8930) ^= v5;
      }
    }
    if ( HIBYTE(word_1C008F660) )
    {
      LOBYTE(v5) = 0;
      if ( (v7 & 0x400000000000000LL) != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xEu,
            (__int64)&WPP_bac61efddaa237a11050f769afc6e5af_Traceguids,
            v2);
        }
        v5 = *(_DWORD *)(v2 + 380);
        if ( (v5 & 0x10) != 0 )
        {
          NtfsInitializeDaxVcb(a1, (_QWORD *)v2);
          v5 = *(_DWORD *)(v2 + 24);
          if ( (v5 & 0x40000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v2 + 24), 0x40000u);
          *(_BYTE *)(v2 + 5497) = 1;
        }
        else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        {
          v5 = *((_DWORD *)WPP_GLOBAL_Control + 11);
          if ( (v5 & 4) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
            LOBYTE(v5) = WPP_SF_q(
                           *((_QWORD *)WPP_GLOBAL_Control + 3),
                           0xFu,
                           (__int64)&WPP_bac61efddaa237a11050f769afc6e5af_Traceguids,
                           v2);
        }
      }
    }
  }
  return v5;
}
