/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800B5F14
 * Callers:
 *     ?SetBrailleDriver@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x180026DAC (-SetBrailleDriver@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAXAEBV-$basic_string@GU.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x1800274BC (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 *     ?SetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800AFAD0 (-SetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIns.c)
 *     ?SetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800AFF20 (-SetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 * Callees:
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@@2@$0A@@std@@@std@@IEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180028370 (-_Hashval@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1800B3890 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::lower_bound(
        _QWORD *a1,
        _QWORD *a2,
        unsigned __int8 *a3)
{
  unsigned __int64 v6; // rax
  __int64 v7; // r14
  _QWORD *i; // rbx
  __int64 v9; // rax
  _QWORD *v10; // rax

  v6 = std::_Hash<std::_Umap_traits<std::wstring,SystemSettings::DataModel::StickerPackageItem *,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,SystemSettings::DataModel::StickerPackageItem *>>,0>>::_Hashval(
         (__int64)a1,
         a3);
  v7 = 2 * v6;
  for ( i = *(_QWORD **)(a1[2] + 16 * v6); ; i = (_QWORD *)*i )
  {
    v9 = a1[2];
    if ( *(_QWORD *)(v9 + 8 * v7) == *a1 )
      v10 = (_QWORD *)*a1;
    else
      v10 = **(_QWORD ***)(v9 + 8 * v7 + 8);
    if ( i == v10 )
    {
      *a2 = *a1;
      return a2;
    }
    if ( !(unsigned int)std::wstring::compare((__int64)(i + 2), a3) )
      break;
  }
  if ( (unsigned int)std::wstring::compare((__int64)a3, i + 2) )
    i = (_QWORD *)*a1;
  *a2 = i;
  return a2;
}
