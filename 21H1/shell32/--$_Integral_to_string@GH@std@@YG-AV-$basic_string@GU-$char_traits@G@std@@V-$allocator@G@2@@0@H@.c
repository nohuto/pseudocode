/*
 * XREFs of ??$_Integral_to_string@GH@std@@YG?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@H@Z @ 0x6999E59E
 * Callers:
 *     ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UAGJXZ @ 0x6999ECE0 (-ApplyPrependDefaultTaskbarLayout@CPinnedList@@UAGJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@QBGI@Z @ 0x69998CAF (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@QBGI@Z.c)
 *     ??$_UIntegral_to_buff@GI@std@@YGPAGPAGI@Z @ 0x6999E600 (--$_UIntegral_to_buff@GI@std@@YGPAGPAGI@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __usercall std::_Integral_to_string<unsigned short,int>@<eax>(int a1@<edx>, int a2@<ecx>, int a3@<edi>)
{
  int v4; // eax
  _BYTE v6[14]; // [esp+42h] [ebp-12h] BYREF
  int v7; // [esp+50h] [ebp-4h]

  if ( a1 >= 0 )
  {
    v4 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v6);
  }
  else
  {
    v4 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v6) - 2;
    *(_WORD *)v4 = 45;
  }
  v7 = 0;
  *(_DWORD *)(a2 + 16) = 0;
  *(_DWORD *)(a2 + 20) = 7;
  *(_WORD *)a2 = 0;
  if ( (_BYTE *)v4 != v6 )
    std::wstring::assign(a2, a3, (void *)v4, (int)&v6[-v4] >> 1);
  return a2;
}
