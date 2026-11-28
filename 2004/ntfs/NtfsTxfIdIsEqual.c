/*
 * XREFs of NtfsTxfIdIsEqual @ 0x1C00446E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall NtfsTxfIdIsEqual(__int64 a1, _QWORD *a2, __int64 a3)
{
  return *a2 == *(_QWORD *)(a3 + 16);
}
