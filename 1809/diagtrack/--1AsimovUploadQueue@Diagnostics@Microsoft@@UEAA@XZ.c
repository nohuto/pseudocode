/*
 * XREFs of ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x18006BCE0
 * Callers:
 *     ??_GAsimovUploadQueue@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18006C500 (--_GAsimovUploadQueue@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1Stats@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800143A0 (--1Stats@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18003A1A0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18006BA90 (-_Tidy@-$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V-$allocator@UUploadWorkDefinition@.c)
 *     ??R?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVBandwidthMonitor@Diagnostics@Microsoft@@@Z @ 0x18006C43C (--R-$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVBandwidthMonitor@Dia.c)
 *     ?IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18006D3B0 (-IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x18006EC98 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ?_Tidy@?$deque@_KV?$allocator@_K@std@@@std@@IEAAXXZ @ 0x18006ECC8 (-_Tidy@-$deque@_KV-$allocator@_K@std@@@std@@IEAAXXZ.c)
 *     ?_Tidy@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18006ED48 (-_Tidy@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpointTypeState@Diagno.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@0@Z @ 0x18006EF88 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_18006EF88.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C493C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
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
  void (__fastcall ***v7)(_QWORD, __int64); // rcx
  PTP_WORK *v8; // rbx
  PTP_WORK *v9; // rbp
  _TP_WORK *v10; // rsi
  _TP_WORK *v11; // rbx
  _QWORD *v12; // rbx
  void *v13; // rdx
  wil::details *v14; // rcx
  Concurrency::details::_RefCounter *v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v17; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::AsimovUploadQueue::`vftable';
  if ( !*((_BYTE *)this + 816) || (IsShuttingDown = Microsoft::Diagnostics::AsimovUploadQueue::IsShuttingDown(this)) )
    IsShuttingDown = 1;
  if ( !IsShuttingDown )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      86LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
      a4);
    JUMPOUT(0x18006BF32LL);
  }
  std::deque<unsigned __int64>::_Tidy((char *)this + 776);
  std::_Deallocate<16,0>(*((void **)this + 97), (const struct std::nothrow_t *)0x10);
  *((_QWORD *)this + 97) = 0LL;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>((Microsoft::Diagnostics::AsimovUploadQueue *)((char *)this + 544));
  std::wstring::_Tidy_deallocate((__int64)this + 512);
  std::vector<Microsoft::Diagnostics::EndpointTypeState>::_Tidy((char *)this + 488);
  std::_Tree<std::_Tmap_traits<std::wstring,std::weak_ptr<Microsoft::Diagnostics::AsimovHttpClient>,std::less<void>,std::allocator<std::pair<std::wstring const,std::weak_ptr<Microsoft::Diagnostics::AsimovHttpClient>>>,0>>::erase(
    (char *)this + 472,
    &v17,
    **((_QWORD **)this + 59));
  std::_Deallocate<16,0>(*((void **)this + 59), (const struct std::nothrow_t *)0x50);
  if ( *((_QWORD *)this + 58) )
    std::default_delete<Microsoft::Diagnostics::BandwidthMonitor>::operator()(v6);
  if ( *((_QWORD *)this + 57) )
    std::default_delete<Microsoft::Diagnostics::BandwidthMonitor>::operator()(v6);
  v7 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 56);
  if ( v7 )
    (**v7)(v7, 1LL);
  v8 = (PTP_WORK *)*((_QWORD *)this + 49);
  if ( v8 )
  {
    v9 = (PTP_WORK *)*((_QWORD *)this + 50);
    if ( v8 != v9 )
    {
      do
      {
        v10 = *v8;
        if ( *v8 )
        {
          WaitForThreadpoolWorkCallbacks(*v8, 0);
          CloseThreadpoolWork(v10);
        }
        ++v8;
      }
      while ( v8 != v9 );
      v8 = (PTP_WORK *)*((_QWORD *)this + 49);
    }
    std::_Deallocate<16,0>(
      v8,
      (const struct std::nothrow_t *)((*((_QWORD *)this + 51) - (_QWORD)v8) & 0xFFFFFFFFFFFFFFF8uLL));
    *((_QWORD *)this + 49) = 0LL;
    *((_QWORD *)this + 50) = 0LL;
    *((_QWORD *)this + 51) = 0LL;
  }
  v11 = (_TP_WORK *)*((_QWORD *)this + 47);
  if ( v11 )
  {
    WaitForThreadpoolWorkCallbacks(*((PTP_WORK *)this + 47), 0);
    CloseThreadpoolWork(v11);
  }
  v12 = (_QWORD *)*((_QWORD *)this + 46);
  if ( v12 )
  {
    Microsoft::Diagnostics::AsimovUploadWorkItem::Stats::~Stats((Microsoft::Diagnostics::AsimovUploadWorkItem::Stats *)(v12 + 9));
    v14 = (wil::details *)v12[6];
    if ( v14 )
      wil::details::CloseHandle(v14, v13);
    std::wstring::_Tidy_deallocate((__int64)(v12 + 1));
    operator delete(v12, (const struct std::nothrow_t *)0x88);
  }
  std::vector<Microsoft::Diagnostics::UploadWorkDefinition>::_Tidy((char **)this + 42);
  _Cnd_destroy_in_situ((Microsoft::Diagnostics::AsimovUploadQueue *)((char *)this + 256));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AsimovUploadQueue *)((char *)this + 176));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AsimovUploadQueue *)((char *)this + 96));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AsimovUploadQueue *)((char *)this + 16));
  v15 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 1);
  if ( v15 )
    Concurrency::details::_RefCounter::_Release(v15);
  *(_QWORD *)this = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
}
