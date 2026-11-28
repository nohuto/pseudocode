/*
 * XREFs of NtfsAreClustersDangling @ 0x1C002B77C
 * Callers:
 *     NtfsLockVolumeInternal @ 0x1C01263D0 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C01267D8 (NtfsDismountVolume.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 * Callees:
 *     WPP_SF_q @ 0x1C003BD68 (WPP_SF_q.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C022D894 (FsLibGroupSubExtentsByDanglingMdl.c)
 */

char __fastcall NtfsAreClustersDangling(__int64 a1, __int64 a2, char a3)
{
  int v3; // eax
  unsigned int v4; // esi
  unsigned int v9; // eax
  PDEVICE_OBJECT v10; // rcx
  __int64 v11; // rdx
  char v12; // [rsp+68h] [rbp+10h] BYREF
  LARGE_INTEGER Interval; // [rsp+78h] [rbp+20h] BYREF

  v3 = *(_DWORD *)(a2 + 24);
  v4 = 0;
  Interval.QuadPart = -20000000LL;
  if ( (v3 & 0x40000) != 0 && *(_QWORD *)(a2 + 216) && *(__int64 *)(a2 + 288) > 0 && *(_DWORD *)(a2 + 348) )
  {
    while ( 1 )
    {
      if ( a3 )
        KeDelayExecutionThread(0, 0, &Interval);
      if ( (int)FsLibGroupSubExtentsByDanglingMdl(
                  *(_QWORD *)(a2 + 216),
                  0,
                  *(_QWORD *)(a2 + 288),
                  *(_DWORD *)(a2 + 348),
                  0LL,
                  0LL,
                  (__int64)&v12) < 0 )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          v11 = 12LL;
LABEL_29:
          WPP_SF_q(*((_QWORD *)v10 + 3), v11, &WPP_9bffdd99e0ae3c33798d8706ddce9152_Traceguids, a2);
        }
        return 1;
      }
      if ( !v12 )
        break;
      v9 = v4++;
      if ( v9 >= 5 )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          v11 = 13LL;
          goto LABEL_29;
        }
        return 1;
      }
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_9bffdd99e0ae3c33798d8706ddce9152_Traceguids, a2);
    }
  }
  return 0;
}
