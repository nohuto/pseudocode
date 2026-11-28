/*
 * XREFs of ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800599E0
 * Callers:
 *     ??_GAsimovUploadQueue@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18005A420 (--_GAsimovUploadQueue@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002DC1C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002EEE8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1AsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800598FC (--1AsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18005B400 (-IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x18005CA68 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ?_Tidy@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18005CA90 (-_Tidy@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpointTypeState@Diagno.c)
 *     ?_Tidy@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@AEAAXXZ @ 0x18005CB3C (-_Tidy@-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@0@Z @ 0x18005CF88 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ??R?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@Z @ 0x1801CF008 (--R-$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEt.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::~AsimovUploadQueue(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  bool IsShuttingDown; // al
  __int64 v6; // rcx
  void *v7; // rdx
  _TP_WORK *v8; // rbx
  _QWORD *v9; // rbx
  wil::details *v10; // rcx
  char *v11; // rbx
  char *v12; // rsi
  Concurrency::details::_RefCounter *v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v15; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::AsimovUploadQueue::`vftable';
  if ( !*((_BYTE *)this + 2337) || (IsShuttingDown = Microsoft::Diagnostics::AsimovUploadQueue::IsShuttingDown(this)) )
    IsShuttingDown = 1;
  if ( !IsShuttingDown )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      81LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
      a4);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::AsimovUploadQueue *)((char *)this + 2112),
    a2,
    a3,
    a4);
  std::wstring::_Tidy_deallocate((__int64)this + 2080);
  std::vector<Microsoft::Diagnostics::EndpointTypeState>::_Tidy((char *)this + 2056);
  std::_Tree<std::_Tmap_traits<std::wstring,std::weak_ptr<Microsoft::Diagnostics::AsimovHttpClient>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::weak_ptr<Microsoft::Diagnostics::AsimovHttpClient>>>,0>>::erase(
    (char *)this + 2040,
    &v15,
    **((_QWORD **)this + 255));
  std::_Deallocate(*((char **)this + 255), 1uLL, 0x50uLL);
  if ( *((_QWORD *)this + 254) )
    std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator()(v6);
  if ( *((_QWORD *)this + 253) )
    std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator()(v6);
  Microsoft::Diagnostics::AsimovEndpointConfig::~AsimovEndpointConfig((Microsoft::Diagnostics::AsimovUploadQueue *)((char *)this + 264));
  std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>>>::_Tidy((char *)this + 232);
  v8 = (_TP_WORK *)*((_QWORD *)this + 27);
  if ( v8 )
  {
    WaitForThreadpoolWorkCallbacks(*((PTP_WORK *)this + 27), 0);
    CloseThreadpoolWork(v8);
  }
  v9 = (_QWORD *)*((_QWORD *)this + 26);
  if ( v9 )
  {
    v10 = (wil::details *)v9[6];
    if ( v10 )
      wil::details::CloseHandle(v10, v7);
    std::wstring::_Tidy_deallocate((__int64)(v9 + 1));
    operator delete(v9);
  }
  v11 = (char *)*((_QWORD *)this + 22);
  if ( v11 )
  {
    v12 = (char *)*((_QWORD *)this + 23);
    if ( v11 != v12 )
    {
      do
      {
        std::wstring::_Tidy_deallocate((__int64)(v11 + 8));
        v11 += 40;
      }
      while ( v11 != v12 );
      v11 = (char *)*((_QWORD *)this + 22);
    }
    std::_Deallocate(v11, (*((_QWORD *)this + 24) - (_QWORD)v11) / 40LL, 0x28uLL);
    *((_QWORD *)this + 22) = 0LL;
    *((_QWORD *)this + 23) = 0LL;
    *((_QWORD *)this + 24) = 0LL;
  }
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AsimovUploadQueue *)((char *)this + 96));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AsimovUploadQueue *)((char *)this + 16));
  v13 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 1);
  if ( v13 )
    Concurrency::details::_RefCounter::_Release(v13);
  *(_QWORD *)this = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
}
