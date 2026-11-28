/*
 * XREFs of sub_1C001D5D4 @ 0x1C001D5D4
 * Callers:
 *     HandleInformation @ 0x1C000DF10 (HandleInformation.c)
 *     sub_1C001B3CC @ 0x1C001B3CC (sub_1C001B3CC.c)
 *     sub_1C001CFD0 @ 0x1C001CFD0 (sub_1C001CFD0.c)
 *     sub_1C0024058 @ 0x1C0024058 (sub_1C0024058.c)
 * Callees:
 *     sub_1C0004170 @ 0x1C0004170 (sub_1C0004170.c)
 */

__int64 __fastcall sub_1C001D5D4(__int64 a1)
{
  __int64 v1; // rax
  int v3; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = 0x10000;
  return sub_1C0004170(
           *(_QWORD *)(*(_QWORD *)v1 + 104LL),
           *(_DWORD *)(v1 + 8),
           (__int64)&v3,
           (unsigned int)*(unsigned __int8 *)(v1 + 925) + 32,
           4u);
}
