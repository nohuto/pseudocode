/*
 * XREFs of ?NormalizeRating@@YAJIPEAUtagPROPVARIANT@@@Z @ 0x180334F90
 * Callers:
 *     ?OnGetItemCategory@CRatingsCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x1801CE0B0 (-OnGetItemCategory@CRatingsCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagP.c)
 *     SHELL32_NormalizeRating @ 0x18022CAE0 (SHELL32_NormalizeRating.c)
 * Callees:
 *     ?_GetRatingBucketIndex@@YAHI@Z @ 0x180335DB8 (-_GetRatingBucketIndex@@YAHI@Z.c)
 */

__int64 __fastcall NormalizeRating(unsigned int a1, struct tagPROPVARIANT *a2)
{
  int v2; // eax
  __int64 v3; // r9

  v2 = dword_180591CB8[(int)_GetRatingBucketIndex(a1)];
  *(_WORD *)v3 = 0;
  if ( v2 )
  {
    *(_DWORD *)(v3 + 8) = v2;
    *(_WORD *)v3 = 19;
  }
  return 0LL;
}
