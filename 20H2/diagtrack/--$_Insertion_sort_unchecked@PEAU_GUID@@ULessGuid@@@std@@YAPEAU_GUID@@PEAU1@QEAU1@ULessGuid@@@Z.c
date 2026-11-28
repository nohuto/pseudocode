/*
 * XREFs of ??$_Insertion_sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAPEAU_GUID@@PEAU1@QEAU1@ULessGuid@@@Z @ 0x18012D770
 * Callers:
 *     ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x18012B3F8 (--$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802A899B (memcmp_0.c)
 *     memmove_0 @ 0x1802A89B3 (memmove_0.c)
 */

char *__fastcall std::_Insertion_sort_unchecked<_GUID *,LessGuid>(char *Src, char *a2)
{
  char *v5; // r14
  char *i; // rbx
  __int128 v7; // xmm6
  char *v8; // r15
  char *j; // rbp
  __int128 Buf1; // [rsp+20h] [rbp-48h] BYREF

  if ( Src != a2 )
  {
    v5 = Src + 16;
    for ( i = Src + 16; i != a2; i += 16 )
    {
      v7 = *(_OWORD *)i;
      v8 = i;
      Buf1 = *(_OWORD *)i;
      if ( memcmp_0(&Buf1, Src, 0x10uLL) < 0 )
      {
        memmove_0(v5, Src, i - Src);
        *(_OWORD *)Src = v7;
      }
      else
      {
        for ( j = i; ; v8 = j )
        {
          j -= 16;
          if ( memcmp_0(&Buf1, j, 0x10uLL) >= 0 )
            break;
          *(_OWORD *)v8 = *(_OWORD *)j;
        }
        *(_OWORD *)v8 = v7;
      }
    }
  }
  return a2;
}
