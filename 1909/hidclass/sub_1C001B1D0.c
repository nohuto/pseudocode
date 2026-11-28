/*
 * XREFs of sub_1C001B1D0 @ 0x1C001B1D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000AF70 @ 0x1C000AF70 (sub_1C000AF70.c)
 *     sub_1C000EBD8 @ 0x1C000EBD8 (sub_1C000EBD8.c)
 */

NTSTATUS __fastcall sub_1C001B1D0(__int64 a1)
{
  __int64 v1; // rbx
  void *v2; // rdi

  v1 = a1 + 32;
  v2 = (void *)(a1 + 400);
  KeClearEvent((PRKEVENT)(a1 + 400));
  sub_1C000AF70((char *)(v1 + 632), 2010);
  return sub_1C000EBD8(v2, "Surprise Remove", (_QWORD *)v1);
}
