/*
 * XREFs of ??4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z @ 0x1801AC7CC
 * Callers:
 *     std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______int64__lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801A5984 (std--_Sort_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_sho_ea_1801A5984.c)
 *     ??$iter_swap@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@PEAU12@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@0@0@Z @ 0x1801ABD28 (--$iter_swap@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st_ea_1801ABD28.c)
 *     std::_Insertion_sort1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___ @ 0x1801ABDE4 (std--_Insertion_sort1_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short.c)
 *     std::_Adjust_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801AD4CC (std--_Adjust_heap_std--pair_std--basic_string_unsigned_short_std--char_traits_unsig_ea_1801AD4CC.c)
 *     ?EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z @ 0x1801B8930 (-EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z.c)
 *     ?GetDesktopApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@QEAAJPEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@Z @ 0x1801B92C4 (-GetDesktopApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@QEAAJPEAV-$map@V-$ba.c)
 *     ?GetInstalledModernApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@AEAAJPEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@Z @ 0x1801B95AC (-GetInstalledModernApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@AEAAJPEAV-$m.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(
        __int64 a1,
        __int64 a2)
{
  void **v4; // rsi
  void **v5; // rsi

  if ( a1 != a2 )
  {
    if ( *(_QWORD *)(a1 + 24) >= 8uLL )
      operator delete(*(void **)a1);
    *(_QWORD *)(a1 + 24) = 7LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_WORD *)a1 = 0;
    std::wstring::_Assign_rv((_QWORD *)a1, (_QWORD *)a2);
  }
  v4 = (void **)(a1 + 32);
  if ( a1 + 32 != a2 + 32 )
  {
    if ( *(_QWORD *)(a1 + 56) >= 8uLL )
      operator delete(*v4);
    *(_QWORD *)(a1 + 56) = 7LL;
    *(_QWORD *)(a1 + 48) = 0LL;
    *(_WORD *)v4 = 0;
    std::wstring::_Assign_rv((_QWORD *)(a1 + 32), (_QWORD *)(a2 + 32));
  }
  v5 = (void **)(a1 + 64);
  if ( a1 + 64 != a2 + 64 )
  {
    if ( *(_QWORD *)(a1 + 88) >= 8uLL )
      operator delete(*v5);
    *(_QWORD *)(a1 + 88) = 7LL;
    *(_QWORD *)(a1 + 80) = 0LL;
    *(_WORD *)v5 = 0;
    std::wstring::_Assign_rv((_QWORD *)(a1 + 64), (_QWORD *)(a2 + 64));
  }
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 96);
  *(_BYTE *)(a1 + 100) = *(_BYTE *)(a2 + 100);
  return a1;
}
