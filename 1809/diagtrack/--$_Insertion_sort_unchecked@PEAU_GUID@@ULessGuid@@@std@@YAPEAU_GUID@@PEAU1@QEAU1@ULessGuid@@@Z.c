/*
 * XREFs of ??$_Insertion_sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAPEAU_GUID@@PEAU1@QEAU1@ULessGuid@@@Z @ 0x1801B5448
 * Callers:
 *     ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x1801B59F4 (--$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18002C3C3 (memcmp_0.c)
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 */

char *__fastcall std::_Insertion_sort_unchecked<_GUID *,LessGuid>(char *Src, char *a2)
{
  char *v4; // r14
  char *i; // rbx
  __int128 v6; // xmm6
  char *v7; // r15
  char *j; // rbp
  __int128 Buf1; // [rsp+20h] [rbp-48h] BYREF

  if ( Src != a2 )
  {
    v4 = Src + 16;
    for ( i = Src + 16; i != a2; i += 16 )
    {
      v6 = *(_OWORD *)i;
      v7 = i;
      Buf1 = *(_OWORD *)i;
      if ( memcmp_0(&Buf1, Src, 0x10uLL) >= 0 )
      {
        for ( j = i; ; v7 = j )
        {
          j -= 16;
          if ( memcmp_0(&Buf1, j, 0x10uLL) >= 0 )
            break;
          *(_OWORD *)v7 = *(_OWORD *)j;
        }
        *(_OWORD *)v7 = v6;
      }
      else
      {
        memmove_0(v4, Src, i - Src);
        *(_OWORD *)Src = v6;
      }
    }
  }
  return a2;
}
