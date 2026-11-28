/*
 * XREFs of sub_1802810F8 @ 0x1802810F8
 * Callers:
 *     sub_1802800FC @ 0x1802800FC (sub_1802800FC.c)
 * Callees:
 *     sub_18004BEA4 @ 0x18004BEA4 (sub_18004BEA4.c)
 */

__int64 __fastcall sub_1802810F8(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  _DWORD *v3; // rax
  _DWORD *v4; // rdi

  v2 = 1;
  v3 = (_DWORD *)SHCORE_183(a1, a2, 0LL);
  v4 = v3;
  if ( v3 )
  {
    v2 = sub_18004BEA4(v3);
    SHCORE_186(v4);
  }
  return v2;
}
