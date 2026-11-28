/*
 * XREFs of sub_1C001D9C4 @ 0x1C001D9C4
 * Callers:
 *     sub_1C0003FE0 @ 0x1C0003FE0 (sub_1C0003FE0.c)
 *     DeferredRoutine @ 0x1C001B4D0 (DeferredRoutine.c)
 *     sub_1C001E26C @ 0x1C001E26C (sub_1C001E26C.c)
 * Callees:
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 */

bool __fastcall sub_1C001D9C4(__int64 a1)
{
  __int64 v1; // rcx
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  sub_1C000AB60(v1, (unsigned __int8 *)&v3, *(unsigned __int8 *)(v1 + 60) + 10, 2u);
  return (v3 & 0x20) != 0;
}
