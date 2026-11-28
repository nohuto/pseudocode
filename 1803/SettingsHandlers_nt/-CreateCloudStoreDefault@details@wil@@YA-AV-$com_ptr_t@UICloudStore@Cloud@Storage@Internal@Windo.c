/*
 * XREFs of ?CreateCloudStoreDefault@details@wil@@YA?AV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@2@W4CloudStoreOptions@Cloud@Storage@Internal@Windows@@PEAUIUser@System@8@PEAUIWebAccount@Credentials@Security@8@PEBG@Z @ 0x18003E370
 * Callers:
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x18010ADF0 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011B20 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18008C08C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$GetActivationFactory@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@@details@wil@@YA?AV?$com_ptr_t@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@1@PEBG@Z @ 0x18010300C (--$GetActivationFactory@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@@details@wil@@YA-AV-.c)
 *     ?attach@?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAXPEAUICloudStore@Cloud@Storage@Internal@Windows@@@Z @ 0x18010A558 (-attach@-$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil.c)
 */

// Hidden C++ exception states: #wind=4
const WCHAR *__fastcall wil::details::CreateCloudStoreDefault(
        const WCHAR *a1,
        int a2,
        __int64 a3,
        const char *a4,
        const WCHAR *a5)
{
  __int64 v9; // rbx
  __int64 v10; // rax
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 v14; // [rsp+48h] [rbp-49h] BYREF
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
  if ( (a2 & 1) != 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xA8,
      (unsigned int)"internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
    __debugbreak();
  }
  if ( (a2 & 2) != 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xA9,
      (unsigned int)"internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
LABEL_11:
    wil::details::in1diag3::Throw_Hr(
      v12,
      180LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v11);
    __debugbreak();
  }
  wil::details::GetActivationFactory<Windows::Internal::Storage::Cloud::ICloudStoreFactory>(&v14);
  *(_QWORD *)a1 = 0LL;
  v9 = v14;
  v15 = a1;
  v16 = 0LL;
  v17 = 1;
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v19, v18);
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, const char *, _QWORD, __int64 *))(*(_QWORD *)v9 + 48LL))(
          v9,
          a2 | (a3 == 0) | (unsigned int)(a4 == 0LL ? 2 : 0),
          a3,
          a4,
          *(_QWORD *)(v10 + 24),
          &v16);
  v12 = retaddr;
  if ( v11 < 0 )
    goto LABEL_11;
  v20 = 0LL;
  if ( v17 )
    wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStore,wil::err_exception_policy>::attach(v15, v16);
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  return a1;
}
