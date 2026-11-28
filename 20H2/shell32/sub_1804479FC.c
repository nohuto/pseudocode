/*
 * XREFs of sub_1804479FC @ 0x1804479FC
 * Callers:
 *     sub_180446834 @ 0x180446834 (sub_180446834.c)
 *     sub_180446C60 @ 0x180446C60 (sub_180446C60.c)
 *     sub_18044A098 @ 0x18044A098 (sub_18044A098.c)
 * Callees:
 *     sub_1804437F4 @ 0x1804437F4 (sub_1804437F4.c)
 */

void __fastcall sub_1804479FC(__int64 a1)
{
  char *v2; // rcx
  char *v3; // rcx

  if ( !*(_DWORD *)(a1 + 120) )
  {
    v2 = *(char **)(a1 + 104);
    if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      *(_DWORD *)(a1 + 120) = sub_1804437F4(v2);
  }
  if ( !*(_DWORD *)(a1 + 124) )
  {
    v3 = *(char **)(a1 + 112);
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      *(_DWORD *)(a1 + 124) = sub_1804437F4(v3);
  }
}
