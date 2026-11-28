/*
 * XREFs of NtfsProcessAttachedCorruptions @ 0x1C01ACB88
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsForEachVcb @ 0x1C00CA460 (NtfsForEachVcb.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 * Callees:
 *     NtfsDecideCorruption @ 0x1C01AAB74 (NtfsDecideCorruption.c)
 *     NtfsForceFullChkdsk @ 0x1C01AB7B8 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C01AB84C (NtfsForceProactiveScan.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C01AE198 (NtfsUninitializeCorruptionReference.c)
 *     NtfsVerifyCorruption @ 0x1C01AE3D4 (NtfsVerifyCorruption.c)
 */

__int64 __fastcall NtfsProcessAttachedCorruptions(__int64 a1, char *a2)
{
  __int64 v2; // rax
  int v3; // edi
  __int64 v4; // rbp
  char v5; // r13
  char v6; // r14
  int v9; // r15d
  __int64 v10; // rsi
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax

  v2 = *(_QWORD *)(a1 + 104);
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  v6 = 0;
  v9 = *(_DWORD *)(v2 + 20);
  if ( v9 < 0 )
    *(_DWORD *)(v2 + 20) = 0;
  v10 = a1 + 328;
  if ( (*(_DWORD *)(a1 + 336) & 1) != 0 )
  {
    while ( 1 )
    {
      ++v6;
      if ( !v4 )
      {
        NtfsUninitializeCorruptionReference(v10);
        goto LABEL_19;
      }
      if ( (*(_BYTE *)(*(_QWORD *)v10 + 2LL) & 0x40) != 0 && *(_WORD *)(*(_QWORD *)v10 + 24LL) > 2u )
        break;
      if ( v6 > 3 || (*(_DWORD *)(a1 + 12) & 0x4000) != 0 )
      {
        v13 = NtfsDecideCorruption(a1, v4, (__int64 *)v10, 17, -805305301, 0LL, 0);
        if ( v3 >= 0 )
          v3 = v13;
        goto LABEL_19;
      }
      v11 = NtfsVerifyCorruption(a1, v4, v10, 0LL);
      v5 = 1;
      if ( v3 >= 0 )
        v3 = v11;
      if ( (*(_DWORD *)(v10 + 8) & 1) == 0 )
        goto LABEL_19;
    }
    v12 = NtfsDecideCorruption(a1, v4, (__int64 *)v10, 8, 0x10000000, 0LL, 0);
    if ( v3 >= 0 )
      v3 = v12;
  }
LABEL_19:
  v14 = *(_DWORD *)(a1 + 12);
  if ( (v14 & 0x2000) != 0 )
  {
    if ( v4 )
    {
      v15 = NtfsForceProactiveScan(a1, 0x802u, 0x15A00422D9CLL, -805305301);
      v5 = 1;
      if ( v3 >= 0 )
        v3 = v15;
      v14 = *(_DWORD *)(a1 + 12);
    }
    v14 &= ~0x2000u;
    *(_DWORD *)(a1 + 12) = v14;
  }
  if ( (v14 & 0x1000) != 0 )
  {
    if ( v4 )
    {
      v16 = NtfsForceFullChkdsk(a1, 0x802u, 0x15B00422DB3LL, -805305301);
      v5 = 1;
      if ( v3 >= 0 )
        v3 = v16;
      v14 = *(_DWORD *)(a1 + 12);
    }
    *(_DWORD *)(a1 + 12) = v14 & 0xFFFFEFFF;
  }
  if ( v9 < 0 )
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 20LL) = v9;
  if ( a2 )
    *a2 = v5;
  return (unsigned int)v3;
}
