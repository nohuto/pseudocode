/*
 * XREFs of ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18017CAB0
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18006CD60 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?ForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z @ 0x1801CA630 (-ForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z.c)
 *     ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WEHH@Z @ 0x1801D16B0 (-TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WEHH@Z.c)
 * Callees:
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18004FE20 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wi.c)
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x1800B0A60 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x1800B12A0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 *     ?reset@?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVAsimovUploadWorkItem@Diagnostics@Microsoft@@@Z @ 0x1800B1528 (-reset@-$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U-$default_delete@VAsimovUpload.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18010C6B0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _lambda_0a5c0554fcbc7c9e55560d5c2fe8012e_::_lambda_0a5c0554fcbc7c9e55560d5c2fe8012e_ @ 0x18017B854 (_lambda_0a5c0554fcbc7c9e55560d5c2fe8012e_--_lambda_0a5c0554fcbc7c9e55560d5c2fe8012e_.c)
 *     _lambda_0a5c0554fcbc7c9e55560d5c2fe8012e_::operator() @ 0x18017C254 (_lambda_0a5c0554fcbc7c9e55560d5c2fe8012e_--operator().c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload(
        __int64 a1,
        char a2,
        char a3,
        char a4,
        _OWORD *a5)
{
  __int64 v9; // rcx
  __m128i v10; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+30h] [rbp-20h]
  char v12; // [rsp+38h] [rbp-18h]
  _BYTE v13[16]; // [rsp+40h] [rbp-10h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v13,
    (struct _Mtx_internal_imp_t *)(a1 + 16));
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v10,
    (struct _Mtx_internal_imp_t *)(a1 + 96));
  *(_BYTE *)(a1 + 385) = 1;
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v10);
  v11 = a1;
  v12 = 1;
  v9 = *(_QWORD *)(a1 + 368);
  if ( v9 )
  {
    *(_WORD *)(v9 + 40) = 2;
    wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::SetEvent((HANDLE *)(v9 + 48));
    wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::reset(
      (__int64 *)(a1 + 376),
      0LL);
    std::unique_ptr<Microsoft::Diagnostics::AsimovUploadWorkItem>::reset((__int64 *)(a1 + 368), 0LL);
  }
  lambda_0a5c0554fcbc7c9e55560d5c2fe8012e_::_lambda_0a5c0554fcbc7c9e55560d5c2fe8012e_(&v10, a5);
  if ( a4 )
    lambda_0a5c0554fcbc7c9e55560d5c2fe8012e_::operator()(&v10, 2);
  if ( a3 )
    lambda_0a5c0554fcbc7c9e55560d5c2fe8012e_::operator()(&v10, 1);
  if ( a2 )
    lambda_0a5c0554fcbc7c9e55560d5c2fe8012e_::operator()(&v10, 0);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v10,
    (struct _Mtx_internal_imp_t *)(a1 + 96));
  *(_BYTE *)(a1 + 385) = 0;
  Microsoft::Diagnostics::AsimovUploadQueue::ServiceQueue(
    (Microsoft::Diagnostics::AsimovUploadQueue *)a1,
    (__int64)&v10);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v10);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v13);
}
