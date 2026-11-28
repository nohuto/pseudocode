/*
 * XREFs of ??$_Insertion_sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAPEAU_GUID@@PEAU1@QEAU1@ULessGuid@@@Z @ 0x1801BD760
 * Callers:
 *     ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x1801BDCF8 (--$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180023B2F (memcmp_0.c)
 *     ??$_Move_backward_unchecked@PEAU_GUID@@PEAU1@@std@@YAPEAU_GUID@@PEAU1@00@Z @ 0x18005D400 (--$_Move_backward_unchecked@PEAU_GUID@@PEAU1@@std@@YAPEAU_GUID@@PEAU1@00@Z.c)
 */

char *__fastcall std::_Insertion_sort_unchecked<_GUID *,LessGuid>(char *Buf2, char *a2)
{
  char *i; // rbx
  __int128 v5; // xmm6
  char *v6; // r14
  char *j; // rbp
  __int128 Buf1; // [rsp+20h] [rbp-48h] BYREF

  if ( Buf2 != a2 )
  {
    for ( i = Buf2 + 16; i != a2; i += 16 )
    {
      v5 = *(_OWORD *)i;
      v6 = i;
      Buf1 = *(_OWORD *)i;
      if ( memcmp_0(&Buf1, Buf2, 0x10uLL) >= 0 )
      {
        for ( j = i; ; v6 = j )
        {
          j -= 16;
          if ( memcmp_0(&Buf1, j, 0x10uLL) >= 0 )
            break;
          *(_OWORD *)v6 = *(_OWORD *)j;
        }
        *(_OWORD *)v6 = v5;
      }
      else
      {
        std::_Move_backward_unchecked<_GUID *,_GUID *>(Buf2, (__int64)i, (__int64)(i + 16));
        *(_OWORD *)Buf2 = v5;
      }
    }
  }
  return a2;
}
