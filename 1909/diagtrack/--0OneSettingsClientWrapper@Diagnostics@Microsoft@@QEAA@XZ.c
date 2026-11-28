/*
 * XREFs of ??0OneSettingsClientWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001FD70
 * Callers:
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@22AEAVAutoDeleteFile@@AEAVWideStringStream@23@PEAUOneSettingsDownloadSession@@V?$optional@K@6@PEAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@7AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x18002042C (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV-$basic.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@W4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@U?$less@W4OneSettingsDownloadConfigBoolProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@PEAX@2@XZ @ 0x180021020 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@W4OneSettingsDownloadConfigBoolProperty@@V-$opt.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@W4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@U?$less@W4OneSettingsDownloadConfigHandleProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@PEAX@2@XZ @ 0x180021080 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@W4OneSettingsDownloadConfigHandleProperty@@V-$o.c)
 */

// Hidden C++ exception states: #wind=6
Microsoft::Diagnostics::OneSettingsClientWrapper *__fastcall Microsoft::Diagnostics::OneSettingsClientWrapper::OneSettingsClientWrapper(
        Microsoft::Diagnostics::OneSettingsClientWrapper *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 3) = std::_Tree_comp_alloc<std::_Tmap_traits<enum OneSettingsDownloadConfigBoolProperty,std::optional<bool>,std::less<enum OneSettingsDownloadConfigBoolProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>>,0>>::_Buyheadnode(this);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 5) = std::_Tree_comp_alloc<std::_Tmap_traits<enum OneSettingsDownloadConfigBoolProperty,std::optional<bool>,std::less<enum OneSettingsDownloadConfigBoolProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>>,0>>::_Buyheadnode(v2);
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 7) = std::_Tree_comp_alloc<std::_Tmap_traits<enum OneSettingsDownloadConfigHandleProperty,std::optional<void *>,std::less<enum OneSettingsDownloadConfigHandleProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>>>,0>>::_Buyheadnode(v3);
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 9) = std::_Tree_comp_alloc<std::_Tmap_traits<enum OneSettingsDownloadConfigHandleProperty,std::optional<void *>,std::less<enum OneSettingsDownloadConfigHandleProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>>>,0>>::_Buyheadnode(v4);
  *((_QWORD *)this + 11) = 0LL;
  *((_BYTE *)this + 88) = 0;
  *((_BYTE *)this + 92) = 0;
  *((_QWORD *)this + 12) = 0LL;
  *((_BYTE *)this + 96) = 0;
  *((_BYTE *)this + 100) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_BYTE *)this + 104) = 0;
  *((_BYTE *)this + 108) = 0;
  *((_QWORD *)this + 14) = 0LL;
  *((_BYTE *)this + 112) = 0;
  *((_BYTE *)this + 116) = 0;
  *((_QWORD *)this + 15) = 0LL;
  *((_BYTE *)this + 120) = 0;
  *((_BYTE *)this + 124) = 0;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  return this;
}
