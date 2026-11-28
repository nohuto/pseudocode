/*
 * XREFs of sub_1800CF090 @ 0x1800CF090
 * Callers:
 *     sub_1800CEF70 @ 0x1800CEF70 (sub_1800CEF70.c)
 * Callees:
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 */

__int64 __fastcall sub_1800CF090(__int64 a1, __int64 a2, void *a3, int a4)
{
  unsigned int v6; // ebx
  _QWORD *v7; // rax

  *(_DWORD *)(a1 + 36) = a4;
  *(_QWORD *)(a1 + 48) = a2;
  v6 = -2147024882;
  *(_DWORD *)(a1 + 72) = a4 != 0 ? 20 : 10;
  v7 = sub_1800A86B0(a4 != 0 ? 21 : 11);
  *(_QWORD *)(a1 + 56) = v7;
  if ( v7 )
    return (unsigned int)sub_1800D0680(a3);
  return v6;
}
