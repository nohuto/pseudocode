/*
 * XREFs of sub_1801BE8F0 @ 0x1801BE8F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_1801BEEA0 @ 0x1801BEEA0 (sub_1801BEEA0.c)
 */

__int64 __fastcall sub_1801BE8F0(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // edi
  PROPVARIANT *v5; // rax
  int v7; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v4 = sub_1801BEEA0(a1, a2, &v7);
  if ( !v4 )
  {
    v4 = -2147467259;
    v5 = (PROPVARIANT *)sub_1800A0920(*(_QWORD *)(a1 + 56), v7);
    if ( v5 )
    {
      PropVariantClear(v5);
      if ( (unsigned int)sub_1800AA5A0(*(int **)(a1 + 56), v7) )
      {
        *(_BYTE *)(a1 + 64) = 1;
        v4 = 0;
      }
    }
  }
  if ( v4 != 1 )
    return v4;
  return v3;
}
