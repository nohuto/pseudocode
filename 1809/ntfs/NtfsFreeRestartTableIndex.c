/*
 * XREFs of NtfsFreeRestartTableIndex @ 0x1C000C5E4
 * Callers:
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsFreeAttributeEntry @ 0x1C0024418 (NtfsFreeAttributeEntry.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D3EA0 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C00D9140 (NtfsCheckpointVolume.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C01268BC (NtfsAddOpenAttributeForScb.c)
 *     InitializeRestartState @ 0x1C0171A58 (InitializeRestartState.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01762C4 (NtfsCloseAttributesFromRestart.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01FA434 (NtfsCleanupFailedTransaction.c)
 *     AnalysisPass @ 0x1C02043A8 (AnalysisPass.c)
 *     NtfsAbortTransaction @ 0x1C02082AC (NtfsAbortTransaction.c)
 *     OpenAttributeForRestart @ 0x1C02089AC (OpenAttributeForRestart.c)
 *     UndoPass @ 0x1C020AE18 (UndoPass.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsFreeRestartTableIndex(__int64 a1, unsigned int a2)
{
  unsigned __int16 *v2; // r8
  __int16 v4; // bx
  unsigned __int64 v5; // r9
  _DWORD *v6; // r11
  __int64 v7; // rax
  unsigned int *v8; // rdx
  __int64 result; // rax

  v2 = *(unsigned __int16 **)(a1 + 208);
  v4 = v2[3] & 1;
  if ( v4 )
  {
    if ( a2 && a2 <= v2[1] )
    {
      LODWORD(v5) = *v2;
      v6 = (_DWORD *)((char *)v2 + (unsigned int)v5 * (a2 - 1) + 24);
      goto LABEL_9;
    }
LABEL_20:
    KeBugCheckEx(0x24u, 0x2470016188BuLL, a2, *v2, v2[1]);
  }
  if ( a2 < 0x18 )
    goto LABEL_20;
  v5 = *v2;
  if ( a2 >= (unsigned int)v5 * v2[1] + 24 || ((unsigned __int64)a2 - 24) % v5 )
    goto LABEL_20;
  v6 = (_DWORD *)((char *)v2 + a2);
LABEL_9:
  if ( a2 >= *((_DWORD *)v2 + 3) )
  {
    v7 = *((unsigned int *)v2 + 5);
    if ( (_DWORD)v7 )
    {
      if ( v4 )
        v8 = (unsigned int *)((char *)v2 + (unsigned int)(v5 * (v7 - 1)) + 24);
      else
        v8 = (unsigned int *)((char *)v2 + v7);
      *v8 = a2;
    }
    else
    {
      *((_DWORD *)v2 + 4) = a2;
    }
    *((_DWORD *)v2 + 5) = a2;
    *v6 = 0;
  }
  else
  {
    *v6 = *((_DWORD *)v2 + 4);
    *((_DWORD *)v2 + 4) = a2;
    if ( !*((_DWORD *)v2 + 5) )
      *((_DWORD *)v2 + 5) = a2;
  }
  result = 0xFFFFLL;
  --v2[2];
  return result;
}
