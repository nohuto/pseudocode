/*
 * XREFs of ?CreateCloudStoreDefault@details@wil@@YA?AV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@2@W4CloudStoreOptions@Cloud@Storage@Internal@Windows@@PEAUIUser@System@8@PEAUIWebAccount@Credentials@Security@8@PEBG@Z @ 0x1801E73F8
 * Callers:
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x18020A7B4 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800A8398 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@@details@wil@@YA?AV?$com_ptr_t@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@1@PEBG@Z @ 0x1801E4B08 (--$GetActivationFactory@UICloudStoreFactory@Cloud@Storage@Internal@Windows@@@details@wil@@YA-AV-.c)
 *     ?attach@?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAXPEAUICloudStore@Cloud@Storage@Internal@Windows@@@Z @ 0x1801EF2AC (-attach@-$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil.c)
 */

// Hidden C++ exception states: #wind=5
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
  __int64 v13; // [rsp+48h] [rbp-49h] BYREF
  const WCHAR *v14; // [rsp+50h] [rbp-41h]
  __int64 v15; // [rsp+58h] [rbp-39h] BYREF
  char v16; // [rsp+60h] [rbp-31h]
  const WCHAR *v17[3]; // [rsp+68h] [rbp-29h] BYREF
  _BYTE v18[24]; // [rsp+80h] [rbp-11h] BYREF
  __int64 v19; // [rsp+98h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]

  v17[1] = (const WCHAR *)-2LL;
  v17[2] = a1;
  v17[0] = a5;
  if ( (a2 & 1) != 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 168LL, (__int64)"internal\\sdk\\inc\\wil\\clouddata.h", a4);
    __debugbreak();
  }
  if ( (a2 & 2) != 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 169LL, (__int64)"internal\\sdk\\inc\\wil\\clouddata.h", a4);
    __debugbreak();
  }
  wil::details::GetActivationFactory<Windows::Internal::Storage::Cloud::ICloudStoreFactory>((HSTRING)&v13);
  *(_QWORD *)a1 = 0LL;
  v9 = v13;
  v14 = a1;
  v15 = 0LL;
  v16 = 1;
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v18, v17);
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, const char *, _QWORD, __int64 *))(*(_QWORD *)v9 + 48LL))(
          v9,
          a2 | (a3 == 0) | (unsigned int)(a4 == 0LL ? 2 : 0),
          a3,
          a4,
          *(_QWORD *)(v10 + 24),
          &v15);
  if ( v11 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      180LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v11);
  v19 = 0LL;
  if ( v16 )
    wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStore,wil::err_exception_policy>::attach(v14, v15);
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  return a1;
}
