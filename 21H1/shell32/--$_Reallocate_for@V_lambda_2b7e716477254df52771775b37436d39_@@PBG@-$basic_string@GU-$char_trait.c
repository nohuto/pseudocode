/*
 * XREFs of ??$_Reallocate_for@V_lambda_2b7e716477254df52771775b37436d39_@@PBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AAEAAV01@IV_lambda_2b7e716477254df52771775b37436d39_@@PBG@Z @ 0x69998BE2
 * Callers:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@QBGI@Z @ 0x69998CAF (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@QBGI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ABEII@Z @ 0x69988113 (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@ABEII@Z.c)
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CGXXZ @ 0x699881C4 (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@CGXXZ.c)
 *     ?allocate@?$allocator@G@std@@QAEPAGI@Z @ 0x69988202 (-allocate@-$allocator@G@std@@QAEPAGI@Z.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

void **__thiscall std::wstring::_Reallocate_for<_lambda_2b7e716477254df52771775b37436d39_,unsigned short const *>(
        void **this,
        unsigned int a2,
        int a3,
        const void *a4)
{
  int v5; // esi
  void *v6; // ebx
  _DWORD *v7; // eax
  size_t v9; // [esp-4h] [ebp-18h]
  unsigned int v10; // [esp+Ch] [ebp-8h]

  if ( a2 > 0x7FFFFFFE )
    std::wstring::_Xlen();
  v10 = (unsigned int)this[5];
  v5 = std::wstring::_Calculate_growth(this, a2);
  v6 = std::allocator<unsigned short>::allocate(v5 + 1);
  this[5] = (void *)v5;
  this[4] = (void *)a2;
  LODWORD(v9) = 2 * a2;
  memcpy(v6, a4, v9);
  *((_WORD *)v6 + a2) = 0;
  if ( v10 >= 8 )
  {
    v7 = *this;
    if ( 2 * v10 + 2 >= 0x1000 )
    {
      if ( (unsigned int)v7 - *(v7 - 1) - 4 > 0x1F )
        __invalid_parameter_noinfo_noreturn();
      v7 = (_DWORD *)*(v7 - 1);
    }
    operator delete(v7);
  }
  *this = v6;
  return this;
}
