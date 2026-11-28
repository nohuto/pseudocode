/*
 * XREFs of _lambda_a4b318546a9f558888df5e18575e71e9_::operator() @ 0x1801C35B4
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone_____ptr64__lambda_a4b318546a9f558888df5e18575e71e9__&___ptr64_ @ 0x1801C19A0 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801C19A0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1801B9240 (-MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801BE010 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 */

__int64 __fastcall lambda_a4b318546a9f558888df5e18575e71e9_::operator()(struct IUnknown **a1, __int64 *a2)
{
  __int64 v2; // rax
  int v5; // ebx
  __int64 v6; // rax
  struct IUnknown *v7; // rcx
  struct IShellItem *v8; // r13
  unsigned int v9; // r8d
  __int64 v10; // rax
  HSTRING v11; // r15
  HSTRING v12; // r12
  HSTRING v13; // r14
  unsigned int v14; // r8d
  HSTRING v15; // rsi
  HSTRING v16; // rbx
  struct Windows::ApplicationModel::Contacts::IContact2 *v17; // rdi
  int v18; // eax
  HSTRING v20; // [rsp+50h] [rbp-59h] BYREF
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v21; // [rsp+58h] [rbp-51h] BYREF
  HSTRING string; // [rsp+60h] [rbp-49h] BYREF
  int v23; // [rsp+68h] [rbp-41h] BYREF
  struct IUnknown **v24; // [rsp+70h] [rbp-39h]
  const WCHAR *v25; // [rsp+78h] [rbp-31h] BYREF
  _BYTE v26[32]; // [rsp+80h] [rbp-29h] BYREF
  _BYTE v27[32]; // [rsp+A0h] [rbp-9h] BYREF

  v2 = *a2;
  v24 = a1;
  v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(v2 + 64))(a2, &v23);
  if ( v5 >= 0 && v23 == 1 )
  {
    v20 = 0LL;
    WindowsDeleteString(0LL);
    v6 = *a2;
    v20 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v6 + 48))(a2, &v20);
    if ( v5 >= 0 )
    {
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      v5 = MarkLeftToRightEmbedding(v20, &string);
      if ( v5 >= 0 )
      {
        v7 = *a1;
        v21 = 0LL;
        v25 = (const WCHAR *)((__int64 (__fastcall *)(struct IUnknown *))v7->__vftable[5].QueryInterface)(v7);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        v8 = (struct IShellItem *)(*a1)[15].__vftable;
        v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                (__int64)v26,
                (const WCHAR **)&off_1804928C0,
                v9);
        v11 = v20;
        v12 = string;
        v13 = *(HSTRING *)(v10 + 24);
        v15 = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v27, &v25, v14) + 24);
        v16 = (HSTRING)(*v24)[9].__vftable;
        v17 = (struct Windows::ApplicationModel::Contacts::IContact2 *)(*v24)[14].__vftable;
        v18 = ((__int64 (__fastcall *)(struct IUnknown *))(*v24)->__vftable[4].Release)(*v24);
        v5 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
               v18,
               v17,
               v16,
               v15,
               v12,
               v11,
               v13,
               v8,
               v24[1],
               &v21);
        if ( v5 >= 0 && v21 )
          v5 = (*((__int64 (__fastcall **)(IUnknown_vtbl *))(*v24)[12].QueryInterface + 13))((*v24)[12].__vftable);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      }
      WindowsDeleteString(string);
    }
    WindowsDeleteString(v20);
  }
  return (unsigned int)v5;
}
