/*
 * XREFs of ?_CreateItemsFromContactFields@ViewContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x180171C60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801693F4 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ViewContactActionControl::_CreateItemsFromContactFields(
        __int64 a1,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2,
        struct IUnknown *a3,
        __int64 a4,
        _DWORD *a5)
{
  int v7; // ebx
  struct IShellItem *v8; // r14
  HSTRING v9; // rsi
  HSTRING v10; // rdi
  HSTRING v11; // rbx
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v13; // [rsp+50h] [rbp-81h] BYREF
  struct Windows::ApplicationModel::Contacts::IContact2 *v14; // [rsp+58h] [rbp-79h]
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-71h] BYREF
  HSTRING v16; // [rsp+78h] [rbp-59h]
  HSTRING_HEADER v17; // [rsp+80h] [rbp-51h] BYREF
  HSTRING v18; // [rsp+98h] [rbp-39h]
  HSTRING_HEADER v19; // [rsp+A0h] [rbp-31h] BYREF
  HSTRING v20; // [rsp+B8h] [rbp-19h]
  _BYTE v21[32]; // [rsp+C0h] [rbp-11h] BYREF

  v14 = a2;
  v7 = 0;
  *a5 = 0;
  if ( a3 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    v8 = *(struct IShellItem **)(a1 + 120);
    v16 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, (PCWSTR)&word_180453F83[1], 1u, 0);
    v9 = v16;
    v10 = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                         (__int64)v21,
                         (const WCHAR **)off_180442570)
                     + 24);
    v18 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v17, (PCWSTR)&word_180453F83[1], 1u, 0);
    v11 = v18;
    v20 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v19,
      L"Windows.ContactsProvider.ShowContact",
      0x25u,
      0x24u);
    v7 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
           7,
           v14,
           *(HSTRING *)(a1 + 72),
           v20,
           v11,
           v10,
           v9,
           v8,
           a3,
           &v13);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *))(**(_QWORD **)(a1 + 96) + 104LL))(
             *(_QWORD *)(a1 + 96),
             v13);
      if ( v7 >= 0 )
        *a5 = 1;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  return (unsigned int)v7;
}
