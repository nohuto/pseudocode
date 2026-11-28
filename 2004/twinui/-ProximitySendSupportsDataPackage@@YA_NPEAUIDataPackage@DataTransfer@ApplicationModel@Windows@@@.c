/*
 * XREFs of ?ProximitySendSupportsDataPackage@@YA_NPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x180366964
 * Callers:
 *     ?_EvaluateSharingData@DeviceHierarchy@@AEAAXXZ @ 0x180428F78 (-_EvaluateSharingData@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x1800B1700 (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

char __fastcall ProximitySendSupportsDataPackage(struct Windows::ApplicationModel::DataTransfer::IDataPackage *a1)
{
  char v2; // di
  __int64 v3; // rbx
  __int64 v4; // rbx
  HSTRING *v5; // rax
  _BYTE v7[8]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF

  v8 = 0LL;
  v7[0] = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v2 = 1;
  if ( (**(int (__fastcall ***)(struct Windows::ApplicationModel::DataTransfer::IDataPackage *, GUID *, __int64 *))a1)(
         a1,
         &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
         &v8) < 0 )
  {
LABEL_6:
    if ( !v7[0] )
      v2 = 0;
    goto LABEL_8;
  }
  v3 = v8;
  if ( WindowsCreateStringReference(L"Shell IDList Array", 0x12u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  (*(void (__fastcall **)(__int64, HSTRING, _BYTE *))(*(_QWORD *)v3 + 80LL))(v3, string, v7);
  if ( !v7[0] )
  {
    v4 = v8;
    v5 = Windows::Internal::StringReference::StringReference(&string, L"UniformResourceLocatorW");
    (*(void (__fastcall **)(__int64, HSTRING, _BYTE *))(*(_QWORD *)v4 + 80LL))(v4, *v5, v7);
    goto LABEL_6;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return v2;
}
