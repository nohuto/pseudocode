/*
 * XREFs of NtfsIsIndexEmpty @ 0x1C0102B88
 * Callers:
 *     TxfResetRm @ 0x1C00597C4 (TxfResetRm.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsIsIndexEmpty(__int64 a1)
{
  return (*(_BYTE *)(*(unsigned int *)(a1 + *(unsigned __int16 *)(a1 + 20) + 16)
                   + a1
                   + *(unsigned __int16 *)(a1 + 20)
                   + 28) & 3) == 2;
}
