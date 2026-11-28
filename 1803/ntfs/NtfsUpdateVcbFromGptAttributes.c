/*
 * XREFs of NtfsUpdateVcbFromGptAttributes @ 0x1C013FB38
 * Callers:
 *     NtfsGetDiskProperties @ 0x1C013FE08 (NtfsGetDiskProperties.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C003BD68 (WPP_SF_q.c)
 *     NtfsInitializeDaxVcb @ 0x1C004B844 (NtfsInitializeDaxVcb.c)
 *     NtfsDeviceIoControl @ 0x1C0140408 (NtfsDeviceIoControl.c)
 */

void __fastcall NtfsUpdateVcbFromGptAttributes(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v6[16]; // [rsp+58h] [rbp-30h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v5 = 0LL;
  if ( (int)NtfsDeviceIoControl(a1, a2, 5636152LL, 0LL, 0LL, 0, &v5, 8, 0LL) >= 0 )
  {
    if ( (v5 & 0x2000000000000000LL) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v2 + 24), 0x10u);
      if ( (int)NtfsDeviceIoControl(a1, a2, 5439892LL, 0LL, 0LL, 0, v6, 16, 0LL) >= 0 )
      {
        if ( v2 )
          *(_BYTE *)(v2 + 8642) ^= (v6[0] ^ *(_BYTE *)(v2 + 8642)) & 1;
      }
    }
    if ( HIBYTE(word_1C0087620) && (v5 & 0x400000000000000LL) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids,
          v2);
      }
      if ( (*(_DWORD *)(v2 + 372) & 0x10) != 0 )
      {
        NtfsInitializeDaxVcb(a1, v2);
        _InterlockedOr((volatile signed __int32 *)(v2 + 24), 0x40000u);
        *(_BYTE *)(v2 + 5201) = 1;
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
             && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xFu,
          (__int64)&WPP_4fb8fdcdc09636b0e4795914aa8be702_Traceguids,
          v2);
      }
    }
  }
}
