/*
 * XREFs of TxfResolvePrimaryLinkConflict @ 0x1C0216F08
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1C020B3DC (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00AABFC (NtfsRemoveLinkViaFlags.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     TxfCreateAndAcquireFcb @ 0x1C013B944 (TxfCreateAndAcquireFcb.c)
 *     NtfsUpdateFileNameFlags @ 0x1C019E6AC (NtfsUpdateFileNameFlags.c)
 */

void __fastcall TxfResolvePrimaryLinkConflict(
        __int64 a1,
        volatile signed __int32 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int16 *Scb; // r14
  char v8; // r15
  __int64 v9; // rdi
  _BYTE v10[8]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h]

  Scb = (__int16 *)a4;
  v8 = 0;
  v10[0] = 0;
  v11 = 0LL;
  v9 = *(_QWORD *)(a4 + 168);
  if ( *(_DWORD *)a5 == *(_DWORD *)(v9 + 8) )
  {
    v11 = *(_QWORD *)(a4 + 168);
  }
  else
  {
    v9 = TxfCreateAndAcquireFcb(a1, a2, *(_QWORD *)a5, 1, 0, v10);
    v11 = v9;
    Scb = NtfsCreateScb(a1, v9, 160, (const void **)&NtfsFileNameIndex, 1, 0LL, 0LL);
    v8 = v10[0];
  }
  if ( (*(_BYTE *)(a5 + 65) & 2) == 0 )
    NtfsRemoveLinkViaFlags(a1, a3, (__int64)Scb, 2, 0LL, 0LL);
  NtfsUpdateFileNameFlags(a1, a3, (__int64)Scb, 0, a5, 0);
  if ( v8 )
    NtfsReleaseFcbEx(a1, v9, 0);
}
