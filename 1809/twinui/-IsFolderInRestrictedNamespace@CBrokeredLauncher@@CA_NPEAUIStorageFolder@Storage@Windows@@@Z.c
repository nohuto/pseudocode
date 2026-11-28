/*
 * XREFs of ?IsFolderInRestrictedNamespace@CBrokeredLauncher@@CA_NPEAUIStorageFolder@Storage@Windows@@@Z @ 0x18013E888
 * Callers:
 *     _lambda_3709a602d09bc33f87830de0260d9116_::operator() @ 0x1800A7604 (_lambda_3709a602d09bc33f87830de0260d9116_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall CBrokeredLauncher::IsFolderInRestrictedNamespace(struct Windows::Storage::IStorageFolder *a1)
{
  bool v2; // di
  __int64 v3; // rbx
  bool v4; // al
  int v6; // [rsp+20h] [rbp-50h] BYREF
  __int64 v7; // [rsp+28h] [rbp-48h] BYREF
  __int64 v8[2]; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+58h] [rbp-18h]

  v8[1] = -2LL;
  v2 = 1;
  v8[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  if ( (**(int (__fastcall ***)(struct Windows::Storage::IStorageFolder *, GUID *, __int64 *))a1)(
         a1,
         &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30,
         v8) >= 0 )
  {
    v7 = 0LL;
    v10 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.FileExplorerHelpers",
      0x25u,
      0x24u);
    v3 = v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    v4 = (int)RoGetActivationFactory(v3, &GUID_010b8729_25db_421d_ac8c_4d320dce3c11, &v7) >= 0;
    v10 = 0LL;
    if ( v4 )
    {
      v6 = 0;
      if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v7 + 80LL))(v7, v8[0], &v6) >= 0 )
        v2 = v6 != 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  return v2;
}
