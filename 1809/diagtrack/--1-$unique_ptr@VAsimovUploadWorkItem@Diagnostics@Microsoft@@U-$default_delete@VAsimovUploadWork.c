/*
 * XREFs of ??1?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18006BB50
 * Callers:
 *     _lambda_964c647659defe92afaec64f74593062_::operator() @ 0x1800143B0 (_lambda_964c647659defe92afaec64f74593062_--operator().c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1Stats@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800143A0 (--1Stats@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18003A1A0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::AsimovUploadWorkItem>::~unique_ptr<Microsoft::Diagnostics::AsimovUploadWorkItem>(
        _QWORD **a1)
{
  _QWORD *v1; // rbx
  void *v2; // rdx
  wil::details *v3; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::AsimovUploadWorkItem::Stats::~Stats((Microsoft::Diagnostics::AsimovUploadWorkItem::Stats *)(v1 + 9));
    v3 = (wil::details *)v1[6];
    if ( v3 )
      wil::details::CloseHandle(v3, v2);
    std::wstring::_Tidy_deallocate((__int64)(v1 + 1));
    operator delete(v1, (const struct std::nothrow_t *)0x88);
  }
}
