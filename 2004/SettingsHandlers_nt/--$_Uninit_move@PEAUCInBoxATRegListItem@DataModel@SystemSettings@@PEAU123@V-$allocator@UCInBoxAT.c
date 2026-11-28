/*
 * XREFs of ??$_Uninit_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@PEAU123@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@U123@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18007DC1C
 * Callers:
 *     ?_Reallocate@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x18007D7CC (-_Reallocate@-$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATRegLi.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 */

__int64 __fastcall std::_Uninit_move<SystemSettings::DataModel::CInBoxATRegListItem *,SystemSettings::DataModel::CInBoxATRegListItem *,std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>,SystemSettings::DataModel::CInBoxATRegListItem>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 40LL )
  {
    *(_QWORD *)(a3 + 24) = 7LL;
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_WORD *)a3 = 0;
    std::wstring::_Assign_rv((_QWORD *)a3, (_QWORD *)i);
    *(_DWORD *)(a3 + 32) = *(_DWORD *)(i + 32);
    *(_BYTE *)(a3 + 36) = *(_BYTE *)(i + 36);
    a3 += 40LL;
  }
  return a3;
}
