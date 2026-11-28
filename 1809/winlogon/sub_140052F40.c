/*
 * XREFs of sub_140052F40 @ 0x140052F40
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall sub_140052F40(__int64 a1)
{
  ULONG result; // eax

  result = EtwEventUnregister(*(_QWORD *)(a1 + 32));
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)a1 = 0;
  return result;
}
