/*
 * XREFs of ??$_Try_emplace@W4OneSettingsDownloadConfigDwordProperty@@$$V@?$map@W4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@U?$less@W4OneSettingsDownloadConfigDwordProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAW4OneSettingsDownloadConfigDwordProperty@@@Z @ 0x18001FB90
 * Callers:
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@22AEAVAutoDeleteFile@@AEAVWideStringStream@23@PEAUOneSettingsDownloadSession@@V?$optional@K@6@PEAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@7AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x18002042C (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV-$basic.c)
 * Callees:
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAW4OneSettingsDownloadConfigDwordProperty@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@W4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@U?$less@W4OneSettingsDownloadConfigDwordProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAW4OneSettingsDownloadConfigDwordProperty@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18001EFB0 (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@$$QEAW4OneSettingsDownloadConfigDwordPropert.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@W4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@U?$less@W4OneSettingsDownloadConfigBoolProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@PEAX@1@@Z @ 0x18001F3C0 (--$_Insert_hint@AEAU-$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V-$optional@_N@std@@@std.c)
 */

__int64 __fastcall std::map<enum OneSettingsDownloadConfigDwordProperty,std::optional<unsigned long>>::_Try_emplace<enum OneSettingsDownloadConfigDwordProperty,>(
        __int64 *a1,
        __int64 a2,
        _DWORD *a3)
{
  __int64 v3; // rbx
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rax
  _DWORD *v9; // [rsp+40h] [rbp+8h] BYREF

  v3 = *a1;
  v5 = a2;
  v6 = *(_QWORD *)(*a1 + 8);
  if ( *(_BYTE *)(v6 + 25) )
    goto LABEL_10;
  a2 = (unsigned int)*a3;
  do
  {
    if ( *(_DWORD *)(v6 + 28) >= (int)a2 )
    {
      v3 = v6;
      v6 = *(_QWORD *)v6;
    }
    else
    {
      v6 = *(_QWORD *)(v6 + 16);
    }
  }
  while ( !*(_BYTE *)(v6 + 25) );
  if ( v3 == *a1 || (int)a2 < *(_DWORD *)(v3 + 28) )
  {
LABEL_10:
    v9 = a3;
    v7 = std::_Tree_comp_alloc<std::_Tmap_traits<enum OneSettingsDownloadConfigDwordProperty,std::optional<unsigned long>,std::less<enum OneSettingsDownloadConfigDwordProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigDwordProperty const,std::optional<unsigned long>>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<enum OneSettingsDownloadConfigDwordProperty &&>,std::tuple<>>(
           (__int64)a1,
           a2,
           &v9);
    std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigBoolProperty,std::optional<bool>,std::less<enum OneSettingsDownloadConfigBoolProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>>,0>>::_Insert_hint<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>> &,std::_Tree_node<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>,void *> *>(
      a1,
      (__int64 *)&v9,
      v3,
      (int *)(v7 + 28),
      v7);
    *(_QWORD *)v5 = v9;
    *(_BYTE *)(v5 + 8) = 1;
  }
  else
  {
    *(_QWORD *)v5 = v3;
    *(_BYTE *)(v5 + 8) = 0;
  }
  return v5;
}
