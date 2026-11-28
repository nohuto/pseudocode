/*
 * XREFs of ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAW4OneSettingsDownloadConfigDwordProperty@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@W4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@U?$less@W4OneSettingsDownloadConfigDwordProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAW4OneSettingsDownloadConfigDwordProperty@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18001EFB0
 * Callers:
 *     ??$_Try_emplace@W4OneSettingsDownloadConfigDwordProperty@@$$V@?$map@W4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@U?$less@W4OneSettingsDownloadConfigDwordProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAW4OneSettingsDownloadConfigDwordProperty@@@Z @ 0x18001FB90 (--$_Try_emplace@W4OneSettingsDownloadConfigDwordProperty@@$$V@-$map@W4OneSettingsDownloadConfigD.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@W4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@U?$less@W4OneSettingsDownloadConfigDwordProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@PEAX@2@XZ @ 0x1800210E0 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@W4OneSettingsDownloadConfigDwordProperty@@V-$optio.c)
 */

__int64 __fastcall std::_Tree_comp_alloc<std::_Tmap_traits<enum OneSettingsDownloadConfigDwordProperty,std::optional<unsigned long>,std::less<enum OneSettingsDownloadConfigDwordProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigDwordProperty const,std::optional<unsigned long>>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<enum OneSettingsDownloadConfigDwordProperty &&>,std::tuple<>>(
        __int64 a1,
        __int64 a2,
        _DWORD **a3)
{
  __int64 result; // rax

  result = std::_Tree_comp_alloc<std::_Tmap_traits<enum OneSettingsDownloadConfigDwordProperty,std::optional<unsigned long>,std::less<enum OneSettingsDownloadConfigDwordProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigDwordProperty const,std::optional<unsigned long>>>,0>>::_Buynode0(a1);
  *(_WORD *)(result + 24) = 0;
  *(_DWORD *)(result + 28) = **a3;
  *(_QWORD *)(result + 32) = 0LL;
  *(_BYTE *)(result + 36) = 0;
  return result;
}
