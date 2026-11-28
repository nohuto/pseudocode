/*
 * XREFs of ??$As@U?$IIterable@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IVector@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IIterable@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C0E04
 * Callers:
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactPhone__lambda_5830ad5a92bbb85241a65ffe53ef9bde___ @ 0x1801C1D2C (IterateOverVector_Windows--ApplicationModel--Contacts--ContactPhone__lambda_5830ad5a92bbb85241a6.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactPhone__lambda_84fc9dd1b7c6d5878f4290c739b08247___ @ 0x1801C1D98 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactPhone__lambda_84fc9dd1b7c6d5878f42.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactPhone__lambda_a4b318546a9f558888df5e18575e71e9___ @ 0x1801C1E04 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactPhone__lambda_a4b318546a9f558888df.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactPhone *>>::As<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactPhone *>>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_4abd089c_49a1_5ba9_80df_53b72dd691ce,
           a2);
}
