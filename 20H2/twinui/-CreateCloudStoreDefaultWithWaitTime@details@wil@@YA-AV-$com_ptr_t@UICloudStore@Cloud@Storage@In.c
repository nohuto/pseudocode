/*
 * XREFs of ?CreateCloudStoreDefaultWithWaitTime@details@wil@@YA?AV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@2@W4CloudStoreOptions@Cloud@Storage@Internal@Windows@@PEAUIUser@System@8@PEAUIWebAccount@Credentials@Security@8@PEBGAEBUWaitTimes@5678@@Z @ 0x1800C3FEC
 * Callers:
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1802647C4 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800408F0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C0C78 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStoreResiliency@@@details@wil@@QEAA_NXZ @ 0x1800C4480 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStoreResiliency@@@details@wi.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180110D78 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$GetActivationFactory@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@@details@wil@@YA?AV?$com_ptr_t@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@1@PEBG@Z @ 0x18024AA04 (--$GetActivationFactory@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@@details@wil@@YA-AV-.c)
 *     ??1?$out_param_t@V?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18024B9A8 (--1-$out_param_t@V-$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy.c)
 */

// Hidden C++ exception states: #wind=6
const WCHAR *__fastcall wil::details::CreateCloudStoreDefaultWithWaitTime(
        const WCHAR *a1,
        int a2,
        __int64 a3,
        const char *a4,
        const WCHAR *a5,
        _QWORD *a6)
{
  wil::details::in1diag3 *v10; // rcx
  char IsEnabled; // al
  unsigned int v12; // r8d
  __int64 v13; // rdi
  HSTRING_HEADER *v14; // rax
  int v15; // eax
  wil::details::in1diag3 *v16; // rcx
  __int64 v17; // rbx
  HSTRING_HEADER *v18; // rax
  int v19; // eax
  __int64 v21; // [rsp+48h] [rbp-61h] BYREF
  const WCHAR *v22; // [rsp+50h] [rbp-59h] BYREF
  __int64 v23; // [rsp+58h] [rbp-51h] BYREF
  char v24; // [rsp+60h] [rbp-49h]
  const WCHAR *v25[3]; // [rsp+68h] [rbp-41h] BYREF
  HSTRING_HEADER v26; // [rsp+80h] [rbp-29h] BYREF
  __int64 v27; // [rsp+98h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+4Fh]

  v25[1] = (const WCHAR *)-2LL;
  v25[2] = a1;
  v25[0] = a5;
  v10 = retaddr;
  if ( (a2 & 1) != 0 )
  {
LABEL_12:
    wil::details::in1diag3::_FailFast_Unexpected(
      v10,
      (void *)0xB9,
      (unsigned int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
    __debugbreak();
  }
  if ( (a2 & 2) != 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xBA,
      (unsigned int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
    goto LABEL_14;
  }
  wil::details::GetActivationFactory<Windows::Internal::Storage::Cloud::ICloudStoreFactory>(&v21);
  *(_QWORD *)a1 = 0LL;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStoreResiliency>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CloudStoreResiliency>::GetImpl'::`2'::impl);
  v22 = a1;
  v24 = 1;
  if ( IsEnabled )
  {
    v13 = v21;
    v23 = 0LL;
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, v25, v12);
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, const char *, PVOID, _QWORD, __int64 *))(*(_QWORD *)v13 + 56LL))(
            v13,
            a2 | (a3 == 0) | (unsigned int)(a4 == 0LL ? 2 : 0),
            a3,
            a4,
            v14[1].Reserved.Reserved1,
            *a6,
            &v23);
    v16 = retaddr;
    if ( v15 >= 0 )
    {
      v27 = 0LL;
      goto LABEL_8;
    }
LABEL_14:
    wil::details::in1diag3::Throw_Hr(
      v16,
      (void *)0xC9,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v15);
    __debugbreak();
  }
  v17 = v21;
  v23 = 0LL;
  v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, v25, v12);
  v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, const char *, PVOID, __int64 *))(*(_QWORD *)v17 + 48LL))(
          v17,
          a2 | (a3 == 0) | (unsigned int)(a4 == 0LL ? 2 : 0),
          a3,
          a4,
          v18[1].Reserved.Reserved1,
          &v23);
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD4,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v19);
    goto LABEL_12;
  }
  v27 = 0LL;
LABEL_8:
  wil::details::out_param_t<wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStore,wil::err_exception_policy>>::~out_param_t<wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStore,wil::err_exception_policy>>(&v22);
  if ( v21 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  return a1;
}
