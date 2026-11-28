/*
 * XREFs of sub_1804A9454 @ 0x1804A9454
 * Callers:
 *     sub_1803059A0 @ 0x1803059A0 (sub_1803059A0.c)
 *     sub_1803172C0 @ 0x1803172C0 (sub_1803172C0.c)
 *     sub_1804A93B4 @ 0x1804A93B4 (sub_1804A93B4.c)
 * Callees:
 *     sub_1804A94F0 @ 0x1804A94F0 (sub_1804A94F0.c)
 */

__int64 __fastcall sub_1804A9454(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *(_BYTE *)(a1 + 96) )
  {
    *(_BYTE *)(a1 + 120) = 0;
    *(_BYTE *)(a1 + 96) = 0;
    sub_1804A94F0(a1);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v1;
}
