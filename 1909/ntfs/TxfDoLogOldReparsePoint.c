/*
 * XREFs of TxfDoLogOldReparsePoint @ 0x1C022E610
 * Callers:
 *     NtfsRemoveReparsePoint @ 0x1C01DCAD4 (NtfsRemoveReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x1C0213AEC (NtfsDeleteReparsePoint.c)
 *     TxfChangeReparsePoint @ 0x1C022CC8C (TxfChangeReparsePoint.c)
 * Callees:
 *     <none>
 */

bool __fastcall TxfDoLogOldReparsePoint(__int64 a1)
{
  __int64 v1; // rax
  char v2; // dl

  v1 = *(_QWORD *)(a1 + 320);
  v2 = 0;
  if ( v1 )
    return (*(_DWORD *)(v1 + 4) & 0x20000) == 0;
  return v2;
}
