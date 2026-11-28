/*
 * XREFs of sub_1C0013C20 @ 0x1C0013C20
 * Callers:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C00165AC @ 0x1C00165AC (sub_1C00165AC.c)
 *     sub_1C0016704 @ 0x1C0016704 (sub_1C0016704.c)
 *     sub_1C00167E8 @ 0x1C00167E8 (sub_1C00167E8.c)
 * Callees:
 *     sub_1C0003880 @ 0x1C0003880 (sub_1C0003880.c)
 */

__int64 __fastcall sub_1C0013C20(__int64 a1, ULONG_PTR a2)
{
  __int64 v2; // r8
  __int64 v3; // rax

  v2 = *(_QWORD *)(a2 + 184);
  v3 = *(_QWORD *)(a1 + 64) + 32LL;
  *(_QWORD *)(v2 - 16) = sub_1C0013BF0;
  *(_QWORD *)(v2 - 8) = v3;
  *(_BYTE *)(v2 - 69) = -32;
  return sub_1C0003880(a1, a2);
}
