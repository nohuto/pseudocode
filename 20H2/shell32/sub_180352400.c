/*
 * XREFs of sub_180352400 @ 0x180352400
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 */

__int64 __fastcall sub_180352400(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // r8d
  __int64 v3; // rax
  int v4; // edx

  if ( sub_18004640C(a1) )
  {
    v3 = *(_QWORD *)(v1 + 576);
    v4 = *(_DWORD *)(v3 + 40);
    if ( v4 < 0 && (*(_DWORD *)(v3 + 52) & 0x80000080) == -2147483520 && (v4 & 0x80u) != 0 )
      return 1;
  }
  return v2;
}
