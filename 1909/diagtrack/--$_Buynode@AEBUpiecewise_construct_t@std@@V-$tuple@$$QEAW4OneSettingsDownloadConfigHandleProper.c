/*
 * XREFs of ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAW4OneSettingsDownloadConfigHandleProperty@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@W4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@U?$less@W4OneSettingsDownloadConfigHandleProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAW4OneSettingsDownloadConfigHandleProperty@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18001F018
 * Callers:
 *     ??$_Try_emplace@W4OneSettingsDownloadConfigHandleProperty@@$$V@?$map@W4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@U?$less@W4OneSettingsDownloadConfigHandleProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAW4OneSettingsDownloadConfigHandleProperty@@@Z @ 0x18001FC30 (--$_Try_emplace@W4OneSettingsDownloadConfigHandleProperty@@$$V@-$map@W4OneSettingsDownloadConfig.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@W4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@U?$less@W4OneSettingsDownloadConfigHandleProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@PEAX@2@XZ @ 0x180021144 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@W4OneSettingsDownloadConfigHandleProperty@@V-$opti.c)
 */

__int64 __fastcall std::_Tree_comp_alloc<std::_Tmap_traits<enum OneSettingsDownloadConfigHandleProperty,std::optional<void *>,std::less<enum OneSettingsDownloadConfigHandleProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<enum OneSettingsDownloadConfigHandleProperty &&>,std::tuple<>>(
        __int64 a1,
        __int64 a2,
        _DWORD **a3)
{
  __int64 result; // rax

  result = std::_Tree_comp_alloc<std::_Tmap_traits<enum OneSettingsDownloadConfigHandleProperty,std::optional<void *>,std::less<enum OneSettingsDownloadConfigHandleProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>>>,0>>::_Buynode0(a1);
  *(_WORD *)(result + 24) = 0;
  *(_DWORD *)(result + 32) = **a3;
  *(_QWORD *)(result + 40) = 0LL;
  *(_QWORD *)(result + 48) = 0LL;
  *(_BYTE *)(result + 48) = 0;
  return result;
}
