/*
 * XREFs of sub_1801BEE20 @ 0x1801BEE20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001F728 @ 0x18001F728 (sub_18001F728.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

__int64 __fastcall sub_1801BEE20(__int64 a1, int a2, PROPVARIANT *a3)
{
  int v6; // ebx
  const PROPVARIANT *v7; // rax

  v6 = sub_18001F728(a1);
  if ( v6 >= 0 )
  {
    v6 = -2147467259;
    v7 = (const PROPVARIANT *)sub_1800A0920(*(_QWORD *)(a1 + 56), a2);
    if ( v7 )
      return (unsigned int)PropVariantCopy(a3, v7);
  }
  return (unsigned int)v6;
}
