/*
 * XREFs of NtfsUpdateVcbFromGptAttributes @ 0x1C0162E7C
 * Callers:
 *     NtfsGetDiskProperties @ 0x1C0163168 (NtfsGetDiskProperties.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C003FD1C (WPP_SF_q.c)
 *     NtfsInitializeDaxVcb @ 0x1C004F848 (NtfsInitializeDaxVcb.c)
 *     NtfsDeviceIoControl @ 0x1C01637C0 (NtfsDeviceIoControl.c)
 */

char __fastcall NtfsUpdateVcbFromGptAttributes(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v5; // eax
  __int64 v7; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v8[16]; // [rsp+58h] [rbp-30h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v7 = 0LL;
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
        LOBYTE(v5) = (*(_BYTE *)(v2 + 8922) ^ v8[0]) & 1;
        *(_BYTE *)(v2 + 8922) ^= v5;
      }
    }
    if ( HIBYTE(word_1C0090768) )
    {
      LOBYTE(v5) = 0;
      if ( (v7 & 0x400000000000000LL) != 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x12u,
            (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
            v2);
        }
        v5 = *(_DWORD *)(v2 + 372);
        if ( (v5 & 0x10) != 0 )
        {
          NtfsInitializeDaxVcb(a1, (_QWORD *)v2);
          v5 = *(_DWORD *)(v2 + 24);
          if ( (v5 & 0x40000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v2 + 24), 0x40000u);
          *(_BYTE *)(v2 + 5481) = 1;
        }
        else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        {
          v5 = *((_DWORD *)WPP_GLOBAL_Control + 11);
          if ( (v5 & 4) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
            LOBYTE(v5) = WPP_SF_q(
                           *((_QWORD *)WPP_GLOBAL_Control + 3),
                           0x13u,
                           (__int64)&WPP_4741f3e3824030ef9435a17f7045c979_Traceguids,
                           v2);
        }
      }
    }
  }
  return v5;
}
