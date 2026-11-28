/*
 * XREFs of ??1?$pair@V?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18006BA20
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$8 @ 0x18006B524 (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$8.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1Stats@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800143A0 (--1Stats@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18003A1A0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

void __fastcall std::pair<std::unique_ptr<Microsoft::Diagnostics::AsimovUploadWorkItem>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>>>::~pair<std::unique_ptr<Microsoft::Diagnostics::AsimovUploadWorkItem>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>>>(
        __int64 a1)
{
  _TP_WORK *v1; // rbx
  _QWORD *v3; // rbx
  void *v4; // rdx
  wil::details *v5; // rcx

  v1 = *(_TP_WORK **)(a1 + 8);
  if ( v1 )
  {
    WaitForThreadpoolWorkCallbacks(*(PTP_WORK *)(a1 + 8), 0);
    CloseThreadpoolWork(v1);
  }
  v3 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    Microsoft::Diagnostics::AsimovUploadWorkItem::Stats::~Stats((Microsoft::Diagnostics::AsimovUploadWorkItem::Stats *)(v3 + 9));
    v5 = (wil::details *)v3[6];
    if ( v5 )
      wil::details::CloseHandle(v5, v4);
    std::wstring::_Tidy_deallocate((__int64)(v3 + 1));
    operator delete(v3, (const struct std::nothrow_t *)0x88);
  }
}
