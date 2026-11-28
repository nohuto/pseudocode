/*
 * XREFs of ??0UploadWorkDefinition@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x1800532BC
 * Callers:
 *     ??$make_unique@VAsimovUploadWorkItem@Diagnostics@Microsoft@@AEAUUploadWorkDefinition@23@$0A@@std@@YA?AV?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@0@AEAUUploadWorkDefinition@Diagnostics@Microsoft@@@Z @ 0x180052480 (--$make_unique@VAsimovUploadWorkItem@Diagnostics@Microsoft@@AEAUUploadWorkDefinition@23@$0A@@std.c)
 *     ??0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z @ 0x180052FA0 (--0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z.c)
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180055674 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 *     ?TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180055B7C (-TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_mutex@st.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

Microsoft::Diagnostics::UploadWorkDefinition *__fastcall Microsoft::Diagnostics::UploadWorkDefinition::UploadWorkDefinition(
        Microsoft::Diagnostics::UploadWorkDefinition *this,
        const struct Microsoft::Diagnostics::UploadWorkDefinition *a2)
{
  *(_BYTE *)this = *(_BYTE *)a2;
  *((_BYTE *)this + 1) = *((_BYTE *)a2 + 1);
  std::wstring::wstring((__int64)this + 8);
  return this;
}
