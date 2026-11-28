/*
 * XREFs of NtfsConditionallyFixupQuota @ 0x1C003EAA8
 * Callers:
 *     TxfUndoMoveAttr @ 0x1C0246BD8 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsFixupQuota @ 0x1C01FDE58 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsConditionallyFixupQuota(int a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(result + 4432) & 0x10) != 0 )
    return NtfsFixupQuota(a1);
  return result;
}
