/*
 * XREFs of ?CreateCloudStoreDefaultWithWaitTime@details@wil@@YA?AV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@2@W4CloudStoreOptions@Cloud@Storage@Internal@Windows@@PEAUIUser@System@8@PEAUIWebAccount@Credentials@Security@8@PEBGAEBUWaitTimes@5678@@Z @ 0x18004E154
 * Callers:
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x18004E380 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000E38C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154D8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001746C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStoreResiliency@@@details@wil@@QEAA_NXZ @ 0x180051494 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStoreResiliency@@@details@wi.c)
 *     ??$GetActivationFactory@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@@details@wil@@YA?AV?$com_ptr_t@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@1@PEBG@Z @ 0x180051A78 (--$GetActivationFactory@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@@details@wil@@YA-AV-.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
WCHAR *__fastcall wil::details::CreateCloudStoreDefaultWithWaitTime(
        WCHAR *a1,
        int a2,
        __int64 a3,
        const char *a4,
        const WCHAR *a5,
        _QWORD *a6)
{
  wil::details::in1diag3 *v10; // rcx
  _QWORD *v11; // rdi
  PVOID Reserved1; // rbx
  int v13; // eax
  wil::details::in1diag3 *v14; // rcx
  _QWORD *v15; // rbx
  HSTRING_HEADER *v16; // rax
  int v17; // eax
  __int64 v18; // rcx
  bool v19; // zf
  __int64 v21; // [rsp+50h] [rbp-59h] BYREF
  char v22; // [rsp+58h] [rbp-51h]
  int v23; // [rsp+60h] [rbp-49h]
  _QWORD *v24; // [rsp+68h] [rbp-41h] BYREF
  const WCHAR *v25[3]; // [rsp+70h] [rbp-39h] BYREF
  HSTRING_HEADER v26; // [rsp+88h] [rbp-21h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+4Fh]

  v25[1] = (const WCHAR *)-2LL;
  v25[2] = a1;
  v25[0] = a5;
  v23 = 0;
  v10 = retaddr;
  if ( (a2 & 1) != 0 )
    goto LABEL_15;
  if ( (a2 & 2) != 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xBA,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
    goto LABEL_17;
  }
  wil::details::GetActivationFactory<Windows::Internal::Storage::Cloud::ICloudStoreFactory>(&v24);
  *(_QWORD *)a1 = 0LL;
  v23 = 1;
  v22 = 1;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStoreResiliency>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CloudStoreResiliency>::GetImpl'::`2'::impl) )
  {
    v15 = v24;
    v21 = 0LL;
    v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, v25);
    v17 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64, const char *, PVOID, __int64 *))(*v15 + 48LL))(
            v15,
            a2 | (a3 == 0) | (unsigned int)(a4 == 0LL ? 2 : 0),
            a3,
            a4,
            v16[1].Reserved.Reserved1,
            &v21);
    if ( v17 >= 0 )
    {
      v27 = 0LL;
      goto LABEL_8;
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD4,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v17);
LABEL_15:
    wil::details::in1diag3::_FailFast_Unexpected(
      v10,
      (void *)0xB9,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
    __debugbreak();
  }
  v11 = v24;
  v21 = 0LL;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, v25)[1].Reserved.Reserved1;
  v13 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64, const char *, PVOID, _QWORD, __int64 *))(*v11 + 56LL))(
          v11,
          a2 | (a3 == 0) | (unsigned int)(a4 == 0LL ? 2 : 0),
          a3,
          a4,
          Reserved1,
          *a6,
          &v21);
  v14 = retaddr;
  if ( v13 < 0 )
  {
LABEL_17:
    wil::details::in1diag3::Throw_Hr(
      v14,
      (void *)0xC9,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v13);
    JUMPOUT(0x18004E376LL);
  }
  v27 = 0LL;
LABEL_8:
  if ( v22 )
  {
    v18 = *(_QWORD *)a1;
    v19 = *(_QWORD *)a1 == 0LL;
    *(_QWORD *)a1 = v21;
    if ( !v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  if ( v24 )
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v24 + 16LL))(v24, *v24);
  return a1;
}
