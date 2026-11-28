/*
 * XREFs of NtfsFreeRestartTableIndex @ 0x1C001ED74
 * Callers:
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsFreeAttributeEntry @ 0x1C001EC90 (NtfsFreeAttributeEntry.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0104440 (NtfsCommitCurrentTransaction.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C0115B8C (NtfsAddOpenAttributeForScb.c)
 *     InitializeRestartState @ 0x1C01592F8 (InitializeRestartState.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C015C91C (NtfsCloseAttributesFromRestart.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01D8F8C (NtfsCleanupFailedTransaction.c)
 *     AnalysisPass @ 0x1C01E0D78 (AnalysisPass.c)
 *     NtfsAbortTransaction @ 0x1C01E3CAC (NtfsAbortTransaction.c)
 *     OpenAttributeForRestart @ 0x1C01E4314 (OpenAttributeForRestart.c)
 *     UndoPass @ 0x1C01E6160 (UndoPass.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsFreeRestartTableIndex(__int64 a1, unsigned int a2)
{
  unsigned __int16 *v2; // r8
  __int16 v3; // r11
  _DWORD *v4; // r9
  __int64 result; // rax
  __int64 v6; // rax
  unsigned int *v7; // rcx

  v2 = *(unsigned __int16 **)(a1 + 208);
  v3 = v2[3] & 1;
  if ( v3 )
    v4 = (_DWORD *)((char *)v2 + (a2 - 1) * *v2 + 24);
  else
    v4 = (_DWORD *)((char *)v2 + a2);
  if ( a2 >= *((_DWORD *)v2 + 3) )
  {
    v6 = *((unsigned int *)v2 + 5);
    if ( (_DWORD)v6 )
    {
      if ( v3 )
        v7 = (unsigned int *)((char *)v2 + ((_DWORD)v6 - 1) * (unsigned int)*v2 + 24);
      else
        v7 = (unsigned int *)((char *)v2 + v6);
      *v7 = a2;
    }
    else
    {
      *((_DWORD *)v2 + 4) = a2;
    }
    *((_DWORD *)v2 + 5) = a2;
    *v4 = 0;
  }
  else
  {
    *v4 = *((_DWORD *)v2 + 4);
    *((_DWORD *)v2 + 4) = a2;
    if ( !*((_DWORD *)v2 + 5) )
      *((_DWORD *)v2 + 5) = a2;
  }
  result = 0xFFFFLL;
  --v2[2];
  return result;
}
