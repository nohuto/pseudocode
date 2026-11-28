/*
 * XREFs of ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@W4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@U?$less@W4OneSettingsDownloadConfigDwordProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@PEAX@2@@Z @ 0x1801D51E8
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@W4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@U?$less@W4OneSettingsDownloadConfigDwordProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@PEAX@1@AEAU?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@1@1@Z @ 0x1801D268C (--$_Insert_at@AEAU-$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V-$optional@K@std@@@std@@.c)
 *     _std::_Tree_std::_Tmap_traits_enum_OneSettingsDownloadConfigDwordProperty_std::optional_unsigned_long__std::less_enum_OneSettingsDownloadConfigDwordProperty__std::allocator_std::pair_enum_OneSettingsDownloadConfigDwordProperty_const__std::optional_unsigned_long______0___::_Insert_hint_std::pair_enum_OneSettingsDownloadConfigDwordProperty_const__std::optional_unsigned_long____&_std::_Tree_node_std::pair_enum_OneSettingsDownloadConfigDwordProperty_const__std::optional_unsigned_long____void_______::_1_::catch$0 @ 0x1802BE199 (_std--_Tree_std--_Tmap_traits_enum_OneSettingsDownloadConfigDwordProperty_std--optional_unsigned.c)
 *     _std::_Tree_std::_Tmap_traits_enum_OneSettingsDownloadConfigDwordProperty_std::optional_unsigned_long__std::less_enum_OneSettingsDownloadConfigDwordProperty__std::allocator_std::pair_enum_OneSettingsDownloadConfigDwordProperty_const__std::optional_unsigned_long______0___::_Insert_nohint_std::pair_enum_OneSettingsDownloadConfigDwordProperty_const__std::optional_unsigned_long____&_std::_Tree_node_std::pair_enum_OneSettingsDownloadConfigDwordProperty_const__std::optional_unsigned_long____void_______::_1_::catch$0 @ 0x1802BE1E5 (_std--_Tree_std--_Tmap_traits_enum_OneSettingsDownloadConfigDwordProperty_std--opti_ea_1802BE1E5.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigDwordProperty,std::optional<unsigned long>,std::less<enum OneSettingsDownloadConfigDwordProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigDwordProperty const,std::optional<unsigned long>>>,0>>::_Destroy_if_node(
        __int64 a1,
        char *a2)
{
  std::_Deallocate<16,0>(a2, (const struct std::nothrow_t *)0x28);
}
