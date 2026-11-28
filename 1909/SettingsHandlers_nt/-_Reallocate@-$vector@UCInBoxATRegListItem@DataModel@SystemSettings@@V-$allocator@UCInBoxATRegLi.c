/*
 * XREFs of ?_Reallocate@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800EA514
 * Callers:
 *     ?_Reserve@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800EA648 (-_Reserve@-$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATRegListI.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180018D54 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018FEC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@PEAU123@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@U123@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800E8658 (--$_Uninit_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@PEAU123@V-$allocator@UCInBoxAT.c)
 */

__int64 __fastcall std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Reallocate(
        __int64 *a1,
        unsigned __int64 a2)
{
  void *v4; // rbx
  void *v5; // rax
  void **v6; // r12
  void **v7; // rdi
  __int64 v8; // r15
  __int64 result; // rax

  v4 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x666666666666666LL || (v5 = operator new(40 * a2), (v4 = v5) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<SystemSettings::DataModel::CInBoxATRegListItem *,SystemSettings::DataModel::CInBoxATRegListItem *,std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>,SystemSettings::DataModel::CInBoxATRegListItem>(
      *a1,
      a1[1],
      (__int64)v4);
    v6 = (void **)a1[1];
    v7 = (void **)*a1;
    v8 = ((__int64)v6 - *a1) / 40;
    if ( *a1 )
    {
      if ( v7 != v6 )
      {
        do
        {
          std::wstring::_Tidy(v7, 1, 0LL);
          v7 += 5;
        }
        while ( v7 != v6 );
        v7 = (void **)*a1;
      }
      operator delete(v7);
    }
    a1[2] = (__int64)v4 + 40 * a2;
    result = 5 * v8;
    a1[1] = (__int64)v4 + 40 * v8;
    *a1 = (__int64)v4;
  }
  catch ( ... )
  {
    operator delete(v4);
    throw;
  }
  return result;
}
