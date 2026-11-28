/*
 * XREFs of sub_1800C2C00 @ 0x1800C2C00
 * Callers:
 *     sub_1800672C0 @ 0x1800672C0 (sub_1800672C0.c)
 *     sub_180083E24 @ 0x180083E24 (sub_180083E24.c)
 *     sub_18058394C @ 0x18058394C (sub_18058394C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800C2C00(__int64 a1, unsigned __int8 a2)
{
  unsigned int v2; // r8d
  char v3; // dl
  bool v4; // al
  unsigned int v5; // ecx
  __int64 result; // rax

  v2 = a2;
  v3 = *(_BYTE *)(a1 + 221);
  v4 = *(_BYTE *)(a1 + 220) || v3;
  v5 = v2 | 2;
  if ( !v4 )
    v5 = v2;
  result = v5 | 4;
  if ( !v3 )
    return v5;
  return result;
}
