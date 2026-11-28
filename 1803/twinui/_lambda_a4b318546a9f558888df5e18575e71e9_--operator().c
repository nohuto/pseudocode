/*
 * XREFs of _lambda_a4b318546a9f558888df5e18575e71e9_::operator() @ 0x18016E4FC
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone_____ptr64__lambda_a4b318546a9f558888df5e18575e71e9__&___ptr64_ @ 0x18016C968 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_18016C968.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x18016481C (-MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801693F4 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 */

__int64 __fastcall lambda_a4b318546a9f558888df5e18575e71e9_::operator()(struct IUnknown **a1, __int64 *a2)
{
  __int64 v2; // rax
  int v5; // ebx
  __int64 v6; // rax
  struct IUnknown *v7; // rcx
  struct IShellItem *v8; // r13
  __int64 v9; // rax
  HSTRING v10; // r15
  HSTRING v11; // r12
  HSTRING v12; // r14
  HSTRING v13; // rsi
  HSTRING v14; // rbx
  struct Windows::ApplicationModel::Contacts::IContact2 *v15; // rdi
  int v16; // eax
  HSTRING v18; // [rsp+50h] [rbp-59h] BYREF
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v19; // [rsp+58h] [rbp-51h] BYREF
  HSTRING string; // [rsp+60h] [rbp-49h] BYREF
  int v21; // [rsp+68h] [rbp-41h] BYREF
  struct IUnknown **v22; // [rsp+70h] [rbp-39h]
  const WCHAR *v23; // [rsp+78h] [rbp-31h] BYREF
  _BYTE v24[32]; // [rsp+80h] [rbp-29h] BYREF
  _BYTE v25[32]; // [rsp+A0h] [rbp-9h] BYREF

  v2 = *a2;
  v22 = a1;
  v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(v2 + 64))(a2, &v21);
  if ( v5 >= 0 && v21 == 1 )
  {
    v18 = 0LL;
    WindowsDeleteString(0LL);
    v6 = *a2;
    v18 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v6 + 48))(a2, &v18);
    if ( v5 >= 0 )
    {
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      v5 = MarkLeftToRightEmbedding(v18, &string);
      if ( v5 >= 0 )
      {
        v7 = *a1;
        v19 = 0LL;
        v23 = (const WCHAR *)((__int64 (__fastcall *)(struct IUnknown *))v7->__vftable[5].QueryInterface)(v7);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        v8 = (struct IShellItem *)(*a1)[15].__vftable;
        v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v24, (const WCHAR **)&off_1804424A0);
        v10 = v18;
        v11 = string;
        v12 = *(HSTRING *)(v9 + 24);
        v13 = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v25, &v23) + 24);
        v14 = (HSTRING)(*v22)[9].__vftable;
        v15 = (struct Windows::ApplicationModel::Contacts::IContact2 *)(*v22)[14].__vftable;
        v16 = ((__int64 (__fastcall *)(struct IUnknown *))(*v22)->__vftable[4].Release)(*v22);
        v5 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
               v16,
               v15,
               v14,
               v13,
               v11,
               v10,
               v12,
               v8,
               v22[1],
               &v19);
        if ( v5 >= 0 && v19 )
          v5 = (*((__int64 (__fastcall **)(IUnknown_vtbl *))(*v22)[12].QueryInterface + 13))((*v22)[12].__vftable);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      }
      WindowsDeleteString(string);
    }
    WindowsDeleteString(v18);
  }
  return (unsigned int)v5;
}
