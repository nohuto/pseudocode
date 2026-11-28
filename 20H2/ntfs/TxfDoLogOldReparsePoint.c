/*
 * XREFs of TxfDoLogOldReparsePoint @ 0x1C025A01C
 * Callers:
 *     NtfsRemoveReparsePoint @ 0x1C0206A10 (NtfsRemoveReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x1C023C084 (NtfsDeleteReparsePoint.c)
 *     TxfChangeReparsePoint @ 0x1C0258684 (TxfChangeReparsePoint.c)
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
