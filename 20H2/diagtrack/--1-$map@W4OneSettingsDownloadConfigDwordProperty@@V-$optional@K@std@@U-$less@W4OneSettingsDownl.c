/*
 * XREFs of ??1?$map@W4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@U?$less@W4OneSettingsDownloadConfigDwordProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigDwordProperty@@V?$optional@K@std@@@std@@@3@@std@@QEAA@XZ @ 0x180153080
 * Callers:
 *     _Microsoft::Diagnostics::TraceSessionUsage::UpdateTraceSessionDetails_::_1_::dtor$2 @ 0x1802B682B (_Microsoft--Diagnostics--TraceSessionUsage--UpdateTraceSessionDetails_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::OneSettingsClientWrapper::OneSettingsClientWrapper_::_1_::dtor$3 @ 0x1802BFA00 (_Microsoft--Diagnostics--OneSettingsClientWrapper--OneSettingsClientWrapper_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::OneSettingsClientWrapper::OneSettingsClientWrapper_::_1_::dtor$4 @ 0x1802BFA16 (_Microsoft--Diagnostics--OneSettingsClientWrapper--OneSettingsClientWrapper_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::map<enum OneSettingsDownloadConfigDwordProperty,std::optional<unsigned long>>::~map<enum OneSettingsDownloadConfigDwordProperty,std::optional<unsigned long>>(
        char **a1)
{
  std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigBoolProperty,std::optional<bool>,std::less<enum OneSettingsDownloadConfigBoolProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>>,0>>::~_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigBoolProperty,std::optional<bool>,std::less<enum OneSettingsDownloadConfigBoolProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>>,0>>(a1);
}
