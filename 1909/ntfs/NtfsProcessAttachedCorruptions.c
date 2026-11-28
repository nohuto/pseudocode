/*
 * XREFs of NtfsProcessAttachedCorruptions @ 0x1C01DA41C
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     NtfsForEachVcb @ 0x1C011F810 (NtfsForEachVcb.c)
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 * Callees:
 *     NtfsDecideCorruption @ 0x1C01D8308 (NtfsDecideCorruption.c)
 *     NtfsForceFullChkdsk @ 0x1C01D8FF8 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C01D9094 (NtfsForceProactiveScan.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C01DBC14 (NtfsUninitializeCorruptionReference.c)
 *     NtfsVerifyCorruption @ 0x1C01DBE7C (NtfsVerifyCorruption.c)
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
  char v11; // dl
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax

  v2 = *(_QWORD *)(a1 + 136);
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 96);
  v5 = 0;
  v6 = 0;
  v9 = *(_DWORD *)(v2 + 20);
  if ( v9 < 0 )
    *(_DWORD *)(v2 + 20) = 0;
  v10 = a1 + 360;
  if ( (*(_DWORD *)(a1 + 368) & 1) != 0 )
  {
    while ( 1 )
    {
      v11 = v6++;
      if ( !v4 )
      {
        NtfsUninitializeCorruptionReference(v10);
        goto LABEL_19;
      }
      if ( (*(_BYTE *)(*(_QWORD *)v10 + 2LL) & 0x40) != 0 && *(_WORD *)(*(_QWORD *)v10 + 24LL) > 2u )
        break;
      if ( v11 >= 3 || (*(_DWORD *)(a1 + 16) & 0x4000) != 0 )
      {
        v14 = NtfsDecideCorruption(a1, v4, (__int64 *)v10, 17, -805305301, 0LL, 0);
        if ( v3 >= 0 )
          v3 = v14;
        goto LABEL_19;
      }
      v12 = NtfsVerifyCorruption(a1, v4, v10, 0LL);
      v5 = 1;
      if ( v3 >= 0 )
        v3 = v12;
      if ( (*(_DWORD *)(v10 + 8) & 1) == 0 )
        goto LABEL_19;
    }
    v13 = NtfsDecideCorruption(a1, v4, (__int64 *)v10, 8, 0x10000000, 0LL, 0);
    if ( v3 >= 0 )
      v3 = v13;
  }
LABEL_19:
  v15 = *(_DWORD *)(a1 + 16);
  if ( (v15 & 0x2000) != 0 )
  {
    if ( v4 )
    {
      v16 = NtfsForceProactiveScan(a1, 0x802u, 0x15A00422D9ELL, -805305301);
      v5 = 1;
      if ( v3 >= 0 )
        v3 = v16;
      v15 = *(_DWORD *)(a1 + 16);
    }
    v15 &= ~0x2000u;
    *(_DWORD *)(a1 + 16) = v15;
  }
  if ( (v15 & 0x1000) != 0 )
  {
    if ( v4 )
    {
      v17 = NtfsForceFullChkdsk(a1, 0x802u, 0x15B00422DB5LL, -805305301);
      v5 = 1;
      if ( v3 >= 0 )
        v3 = v17;
      v15 = *(_DWORD *)(a1 + 16);
    }
    *(_DWORD *)(a1 + 16) = v15 & 0xFFFFEFFF;
  }
  if ( v9 < 0 )
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = v9;
  if ( a2 )
    *a2 = v5;
  return (unsigned int)v3;
}
