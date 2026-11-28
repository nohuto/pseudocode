/*
 * XREFs of NtfsProcessPseudoCorruption @ 0x1C01DA5DC
 * Callers:
 *     NtfsForceFullChkdsk @ 0x1C01D8FF8 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C01D9094 (NtfsForceProactiveScan.c)
 *     NtfsSpotFixCorruption @ 0x1C01DACA4 (NtfsSpotFixCorruption.c)
 *     NtfsVerifyCorruption @ 0x1C01DBE7C (NtfsVerifyCorruption.c)
 * Callees:
 *     NtfsDecideCorruption @ 0x1C01D8308 (NtfsDecideCorruption.c)
 *     NtfsTriggerFullChkdsk @ 0x1C01DB690 (NtfsTriggerFullChkdsk.c)
 *     NtfsTriggerProactiveScan @ 0x1C01DB838 (NtfsTriggerProactiveScan.c)
 */

__int64 __fastcall NtfsProcessPseudoCorruption(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, char *a5)
{
  unsigned int v7; // ebx
  char v8; // cl
  int v9; // ebp
  unsigned __int16 v11; // ax
  __int64 v12; // rcx
  unsigned int v13; // eax

  v7 = 0;
  v8 = 0;
  v9 = a4;
  v11 = *(_WORD *)(*a3 + 24);
  if ( v11 <= 2u )
  {
    if ( v11 == 1 )
    {
      v12 = a1;
    }
    else
    {
      if ( v11 != 2 )
      {
LABEL_9:
        NtfsDecideCorruption(a1, a2, a3, 15, v9, 0LL, 0);
        v8 = 1;
        goto LABEL_10;
      }
      v12 = a1;
      if ( (*(_WORD *)(*a3 + 2) & 0x100) == 0 )
      {
        v13 = NtfsTriggerProactiveScan(a1, a2, 0LL, a4);
LABEL_8:
        v7 = v13;
        goto LABEL_9;
      }
    }
    v13 = NtfsTriggerFullChkdsk(v12, a2, a3, a4);
    goto LABEL_8;
  }
LABEL_10:
  if ( a5 )
    *a5 = v8;
  return v7;
}
