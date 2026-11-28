/*
 * XREFs of ?CreateCloudStoreDefault@details@wil@@YA?AV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@2@W4CloudStoreOptions@Cloud@Storage@Internal@Windows@@PEAUIUser@System@8@PEAUIWebAccount@Credentials@Security@8@PEBG@Z @ 0x1800465C8
 * Callers:
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x18011A918 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011770 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800910A8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$GetActivationFactory@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@@details@wil@@YA?AV?$com_ptr_t@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@1@PEBG@Z @ 0x1801120D8 (--$GetActivationFactory@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@@details@wil@@YA-AV-.c)
 *     ?attach@?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAXPEAUICloudStore@Cloud@Storage@Internal@Windows@@@Z @ 0x180119FF4 (-attach@-$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil.c)
 */

// Hidden C++ exception states: #wind=4
const WCHAR *__fastcall wil::details::CreateCloudStoreDefault(
        const WCHAR *a1,
        int a2,
        __int64 a3,
        const char *a4,
        const WCHAR *a5)
{
  wil::details::in1diag3 *v9; // rcx
  _QWORD *v10; // rbx
  __int64 v11; // rax
  int v12; // eax
  _QWORD *v14; // [rsp+48h] [rbp-49h] BYREF
  const WCHAR *v15; // [rsp+50h] [rbp-41h]
  __int64 v16; // [rsp+58h] [rbp-39h] BYREF
  char v17; // [rsp+60h] [rbp-31h]
  const WCHAR *v18[3]; // [rsp+68h] [rbp-29h] BYREF
  _BYTE v19[24]; // [rsp+80h] [rbp-11h] BYREF
  __int64 v20; // [rsp+98h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  v18[1] = (const WCHAR *)-2LL;
  v18[2] = a1;
  v18[0] = a5;
  v9 = retaddr;
  if ( (a2 & 1) != 0 )
  {
LABEL_10:
    wil::details::in1diag3::_FailFast_Unexpected(
      v9,
      (void *)0xB6,
      (unsigned int)"internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
    __debugbreak();
  }
  if ( (a2 & 2) != 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xB7,
      (unsigned int)"internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
    __debugbreak();
  }
  wil::details::GetActivationFactory<Windows::Internal::Storage::Cloud::ICloudStoreFactory>(&v14);
  *(_QWORD *)a1 = 0LL;
  v10 = v14;
  v15 = a1;
  v16 = 0LL;
  v17 = 1;
  v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v19, v18);
  v12 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64, const char *, _QWORD, __int64 *))(*v10 + 48LL))(
          v10,
          a2 | (a3 == 0) | (unsigned int)(a4 == 0LL ? 2 : 0),
          a3,
          a4,
          *(_QWORD *)(v11 + 24),
          &v16);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      194LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v12);
    goto LABEL_10;
  }
  v20 = 0LL;
  if ( v17 )
    wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStore,wil::err_exception_policy>::attach(v15, v16);
  if ( v14 )
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v14 + 16LL))(v14, *v14);
  return a1;
}
