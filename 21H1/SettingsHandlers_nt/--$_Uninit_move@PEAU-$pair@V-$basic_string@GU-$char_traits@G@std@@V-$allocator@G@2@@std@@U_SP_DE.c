/*
 * XREFs of ??$_Uninit_move@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@PEAU12@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@2@U12@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18003F2F4
 * Callers:
 *     ?_Reallocate@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@2@@std@@IEAAX_K@Z @ 0x18003211C (-_Reallocate@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_SP.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 */

__int64 __fastcall std::_Uninit_move<std::pair<std::wstring,_SP_DEVINFO_DATA> *,std::pair<std::wstring,_SP_DEVINFO_DATA> *,std::allocator<std::pair<std::wstring,_SP_DEVINFO_DATA>>,std::pair<std::wstring,_SP_DEVINFO_DATA>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 64LL )
  {
    *(_QWORD *)(a3 + 24) = 7LL;
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_WORD *)a3 = 0;
    std::wstring::_Assign_rv((_QWORD *)a3, (_QWORD *)i);
    *(_OWORD *)(a3 + 32) = *(_OWORD *)(i + 32);
    *(_OWORD *)(a3 + 48) = *(_OWORD *)(i + 48);
    a3 += 64LL;
  }
  return a3;
}
