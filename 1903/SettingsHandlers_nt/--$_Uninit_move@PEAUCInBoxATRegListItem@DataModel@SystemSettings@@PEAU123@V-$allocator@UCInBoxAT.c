/*
 * XREFs of ??$_Uninit_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@PEAU123@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@U123@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800E8078
 * Callers:
 *     ?_Reallocate@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800E9B8C (-_Reallocate@-$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATRegLi.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800AED04 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Uninit_move<SystemSettings::DataModel::CInBoxATRegListItem *,SystemSettings::DataModel::CInBoxATRegListItem *,std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>,SystemSettings::DataModel::CInBoxATRegListItem>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 40LL )
  {
    std::wstring::wstring((_QWORD *)a3, (_QWORD *)i);
    *(_DWORD *)(a3 + 32) = *(_DWORD *)(i + 32);
    *(_BYTE *)(a3 + 36) = *(_BYTE *)(i + 36);
    a3 += 40LL;
  }
  return a3;
}
