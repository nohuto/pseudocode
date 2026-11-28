/*
 * XREFs of ??$As@U?$IIterable@PEAVContactAddress@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IVector@PEAVContactAddress@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IIterable@PEAVContactAddress@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C0D38
 * Callers:
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactAddress__lambda_3672f97851262bd3a9d266ba0c71589d___ @ 0x1801C1A38 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactAddress__lambda_3672f97851262bd3a9.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactAddress__lambda_414f3ed72f7a56c7031231530d286a0c___ @ 0x1801C1AA4 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactAddress__lambda_414f3ed72f7a56c703.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactAddress *>>::As<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactAddress *>>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_e783287c_e920_5540_9182_c1a6a5f2ad36,
           a2);
}
