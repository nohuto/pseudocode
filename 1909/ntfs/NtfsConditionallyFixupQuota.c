/*
 * XREFs of NtfsConditionallyFixupQuota @ 0x1C004032C
 * Callers:
 *     TxfUndoMoveAttr @ 0x1C0251FB4 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsFixupQuota @ 0x1C02103BC (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsConditionallyFixupQuota(int a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(result + 4440) & 0x10) != 0 )
    return NtfsFixupQuota(a1, a2);
  return result;
}
