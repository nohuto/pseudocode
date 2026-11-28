/*
 * XREFs of sub_1800E577C @ 0x1800E577C
 * Callers:
 *     SHELL32_CPL_CategoryIdArrayFromVariant_0 @ 0x1800E570C (SHELL32_CPL_CategoryIdArrayFromVariant_0.c)
 * Callees:
 *     sub_1800E584C @ 0x1800E584C (sub_1800E584C.c)
 */

__int64 __fastcall sub_1800E577C(const VARIANT *a1, LONG *a2, __int64 a3, _DWORD *a4)
{
  int v4; // esi
  PCWSTR v7; // rax
  __int64 v8; // r8
  LONG v10; // eax

  v4 = 0;
  *a4 = 0;
  if ( a1->vt == 8 )
  {
    v7 = VariantToStringWithDefault(a1, &pszStart);
    if ( v7 )
      v4 = sub_1800E584C(v7, a2, v8, a4);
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
