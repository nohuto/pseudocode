/*
 * XREFs of ?_Reallocate@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x18023D154
 * Callers:
 *     ?GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AEAAXAEAV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@K@Z @ 0x1802341FC (-GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AEAAXAEAV-$vector@U-$pair@KV-$ba.c)
 *     ?_Reserve@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x18023D738 (-_Reserve@-$vector@U-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18003CBF4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18009D2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009D56C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAU?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAU12@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@U12@@std@@YAPEAU?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18022DE54 (--$_Uninit_move@PEAU-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@.c)
 */

__int64 __fastcall std::vector<std::pair<unsigned long,std::wstring>>::_Reallocate(void ***a1, unsigned __int64 a2)
{
  _DWORD *v4; // rbx
  void **v5; // r12
  void **v6; // rdi
  __int64 v7; // r15
  __int64 result; // rax
  void *v9; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x666666666666666LL || (v4 = operator new(40 * a2), (v9 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<std::pair<unsigned long,std::wstring> *,std::pair<unsigned long,std::wstring> *,std::allocator<std::pair<unsigned long,std::wstring>>,std::pair<unsigned long,std::wstring>>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  v5 = a1[1];
  v6 = *a1;
  v7 = ((char *)v5 - (char *)*a1) / 40;
  if ( *a1 )
  {
    if ( v6 != v5 )
    {
      do
      {
        std::wstring::_Tidy(v6 + 1, 1, 0LL);
        v6 += 5;
      }
      while ( v6 != v5 );
      v6 = *a1;
    }
    operator delete(v6);
  }
  a1[2] = (void **)&v4[10 * a2];
  result = 5 * v7;
  a1[1] = (void **)&v4[10 * v7];
  *a1 = (void **)v4;
  return result;
}
