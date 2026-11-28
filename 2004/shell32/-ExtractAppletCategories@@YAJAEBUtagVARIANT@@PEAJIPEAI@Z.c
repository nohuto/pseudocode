/*
 * XREFs of ?ExtractAppletCategories@@YAJAEBUtagVARIANT@@PEAJIPEAI@Z @ 0x1800DF1FC
 * Callers:
 *     ?CPL_CategoryIdArrayFromVariant@@YAJAEBUtagVARIANT@@PEAU1@@Z @ 0x1800DF18C (-CPL_CategoryIdArrayFromVariant@@YAJAEBUtagVARIANT@@PEAU1@@Z.c)
 * Callees:
 *     ?ParseAppletCategoryString@@YAJPEBGPEAJIPEAI@Z @ 0x1800DF2CC (-ParseAppletCategoryString@@YAJPEBGPEAJIPEAI@Z.c)
 */

__int64 __fastcall ExtractAppletCategories(const struct tagVARIANT *a1, int *a2, __int64 a3, unsigned int *a4)
{
  int v4; // esi
  const unsigned __int16 *v7; // rax
  unsigned int v8; // r8d
  LONG v10; // eax

  v4 = 0;
  *a4 = 0;
  if ( a1->vt == 8 )
  {
    v7 = VariantToStringWithDefault(a1, &pszStart);
    if ( v7 )
      v4 = ParseAppletCategoryString(v7, a2, v8, a4);
    else
      v4 = -2147467259;
  }
  else
  {
    if ( a1->vt != 19 && a1->vt != 3 )
      goto LABEL_5;
    v10 = VariantToInt32WithDefault(a1, 0);
    if ( (unsigned int)v10 <= 0xB || v10 <= -3 )
    {
      switch ( v10 )
      {
        case 4:
          *a2 = 2;
          break;
        case 10:
          *a2 = 5;
          break;
        case 11:
          *a4 = 0;
          goto LABEL_5;
        default:
          *a2 = v10;
          break;
      }
      *a4 = 1;
      goto LABEL_5;
    }
    *a4 = 0;
  }
  if ( v4 < 0 )
  {
LABEL_22:
    *a2 = 0;
    *a4 = 1;
    return 0LL;
  }
LABEL_5:
  if ( !*a4 )
    goto LABEL_22;
  return 0LL;
}
