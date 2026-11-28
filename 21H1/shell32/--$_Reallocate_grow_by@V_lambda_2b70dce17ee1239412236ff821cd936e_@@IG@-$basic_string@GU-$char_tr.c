/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_2b70dce17ee1239412236ff821cd936e_@@IG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AAEAAV01@IV_lambda_2b70dce17ee1239412236ff821cd936e_@@IG@Z @ 0x699878E8
 * Callers:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@IG@Z @ 0x69988239 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@IG@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??R_lambda_2b70dce17ee1239412236ff821cd936e_@@QBEXQAGQBGIIG@Z @ 0x69987A63 (--R_lambda_2b70dce17ee1239412236ff821cd936e_@@QBEXQAGQBGIIG@Z.c)
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ABEII@Z @ 0x69988113 (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@ABEII@Z.c)
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CGXXZ @ 0x699881C4 (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@CGXXZ.c)
 *     ?allocate@?$allocator@G@std@@QAEPAGI@Z @ 0x69988202 (-allocate@-$allocator@G@std@@QAEPAGI@Z.c)
 */

void **__thiscall std::wstring::_Reallocate_grow_by<_lambda_2b70dce17ee1239412236ff821cd936e_,unsigned int,unsigned short>(
        void **Src,
        unsigned int a2,
        int a3,
        int a4,
        int a5)
{
  int v6; // ecx
  void *v7; // edi
  char *v8; // esi
  void *v9; // eax
  int v10; // ecx
  _DWORD *v11; // esi
  unsigned int v13; // [esp+Ch] [ebp-Ch]
  void *v14; // [esp+10h] [ebp-8h]
  int v15; // [esp+14h] [ebp-4h]

  v6 = (int)Src[4];
  v15 = v6;
  if ( 2147483646 - v6 < a2 )
    std::wstring::_Xlen();
  v7 = (void *)(v6 + a2);
  v13 = (unsigned int)Src[5];
  v8 = (char *)std::wstring::_Calculate_growth(v6 + a2);
  v9 = (void *)std::allocator<unsigned short>::allocate(v8 + 1);
  Src[4] = v7;
  v14 = v9;
  Src[5] = v8;
  if ( v13 < 8 )
  {
    _lambda_2b70dce17ee1239412236ff821cd936e_::operator()(v9, Src, v15, a4, v10);
  }
  else
  {
    v11 = *Src;
    _lambda_2b70dce17ee1239412236ff821cd936e_::operator()(v9, *Src, v15, a4, v10);
    if ( 2 * v13 + 2 >= 0x1000 )
    {
      if ( (unsigned int)v11 - *(v11 - 1) - 4 > 0x1F )
        __invalid_parameter_noinfo_noreturn();
      v11 = (_DWORD *)*(v11 - 1);
    }
    operator delete(v11);
  }
  *Src = v14;
  return Src;
}
