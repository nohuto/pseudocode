/*
 * XREFs of ??$_Uninit_move@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@PEAU12@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@U12@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801AD9C0
 * Callers:
 *     ?_Reallocate@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@IEAAX_K@Z @ 0x1801A9FFC (-_Reallocate@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URad.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ??0RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@$$QEAU012@@Z @ 0x1801A45B8 (--0RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@$$QEAU012@@Z.c)
 */

_QWORD *__fastcall std::_Uninit_move<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *,std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *,std::allocator<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>,std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *i; // rdi

  for ( i = a1; i != a2; i += 17 )
  {
    a3[3] = 7LL;
    a3[2] = 0LL;
    *(_WORD *)a3 = 0;
    std::wstring::_Assign_rv(a3, i);
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(
      (__int64)(a3 + 4),
      (__int64)(i + 4));
    a3 += 17;
  }
  return a3;
}
