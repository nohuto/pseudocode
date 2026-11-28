/*
 * XREFs of ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18006CE50
 * Callers:
 *     ?ForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z @ 0x1800E2484 (-ForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z.c)
 *     ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WEHH@Z @ 0x1800E94A8 (-TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WEHH@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1Stats@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800143A0 (--1Stats@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_964c647659defe92afaec64f74593062_::operator() @ 0x1800143B0 (_lambda_964c647659defe92afaec64f74593062_--operator().c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18003A1A0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _lambda_eb00910a653c06f7a06a39280491c5be_::operator() @ 0x18006C3C8 (_lambda_eb00910a653c06f7a06a39280491c5be_--operator().c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18006D938 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x18006F298 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload(
        __int64 a1,
        char a2,
        char a3,
        char a4,
        __int128 *a5)
{
  void *v9; // rdx
  int v10; // eax
  __int64 v11; // rcx
  _QWORD *v12; // rdi
  void *v13; // rdx
  wil::details *v14; // rcx
  int v15; // eax
  __int128 v16; // [rsp+28h] [rbp-38h] BYREF
  _Mtx_t v17; // [rsp+38h] [rbp-28h] BYREF
  char v18; // [rsp+40h] [rbp-20h]
  _Mtx_t v19; // [rsp+48h] [rbp-18h] BYREF
  char v20; // [rsp+50h] [rbp-10h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v19,
    (struct _Mtx_internal_imp_t *)(a1 + 16));
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v17,
    (struct _Mtx_internal_imp_t *)(a1 + 96));
  *(_BYTE *)(a1 + 385) = 1;
  if ( v18 )
  {
    v10 = _Mtx_unlock(v17);
    if ( v10 )
      std::_Throw_C_error(v10);
  }
  v17 = (_Mtx_t)a1;
  v18 = 1;
  v11 = *(_QWORD *)(a1 + 368);
  if ( v11 )
  {
    *(_WORD *)(v11 + 40) = 2;
    wil::details::SetEvent(*(wil::details **)(v11 + 48), v9);
    wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>::reset(
      a1 + 376,
      0LL);
    v12 = *(_QWORD **)(a1 + 368);
    *(_QWORD *)(a1 + 368) = 0LL;
    if ( v12 )
    {
      Microsoft::Diagnostics::AsimovUploadWorkItem::Stats::~Stats((Microsoft::Diagnostics::AsimovUploadWorkItem::Stats *)(v12 + 9));
      v14 = (wil::details *)v12[6];
      if ( v14 )
        wil::details::CloseHandle(v14, v13);
      std::wstring::_Tidy_deallocate((__int64)(v12 + 1));
      operator delete(v12, (const struct std::nothrow_t *)0x88);
    }
  }
  v16 = *a5;
  if ( a4 )
    lambda_964c647659defe92afaec64f74593062_::operator()((__int64 *)&v16, 2);
  if ( a3 )
    lambda_964c647659defe92afaec64f74593062_::operator()((__int64 *)&v16, 1);
  if ( a2 )
    lambda_964c647659defe92afaec64f74593062_::operator()((__int64 *)&v16, 0);
  v18 = 0;
  lambda_eb00910a653c06f7a06a39280491c5be_::operator()(&v17);
  if ( v20 )
  {
    v15 = _Mtx_unlock(v19);
    if ( v15 )
      std::_Throw_C_error(v15);
  }
}
