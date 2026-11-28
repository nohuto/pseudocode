/*
 * XREFs of _lambda_3318e9c7ffc5df0108f16da6d203bd6d_::operator() @ 0x18016DF58
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail_____ptr64__lambda_3318e9c7ffc5df0108f16da6d203bd6d__&___ptr64_ @ 0x18016C848 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_18016C848.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x18016481C (-MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801693F4 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 */

__int64 __fastcall lambda_3318e9c7ffc5df0108f16da6d203bd6d_::operator()(struct IUnknown **a1, __int64 *a2)
{
  __int64 v4; // rax
  int v5; // ebx
  struct IUnknown *v6; // rcx
  struct IShellItem *v7; // r13
  HSTRING v8; // r14
  HSTRING v9; // r15
  HSTRING v10; // r12
  HSTRING v11; // rsi
  IUnknown_vtbl *v12; // rax
  HSTRING v13; // rbx
  struct Windows::ApplicationModel::Contacts::IContact2 *v14; // rdi
  int v15; // eax
  HSTRING v17; // [rsp+50h] [rbp-49h] BYREF
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v18; // [rsp+58h] [rbp-41h] BYREF
  HSTRING string; // [rsp+60h] [rbp-39h] BYREF
  struct IUnknown **v20; // [rsp+68h] [rbp-31h]
  const WCHAR *v21; // [rsp+70h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-21h] BYREF
  HSTRING v23; // [rsp+90h] [rbp-9h]
  char v24[32]; // [rsp+98h] [rbp-1h] BYREF

  v20 = a1;
  v17 = 0LL;
  WindowsDeleteString(0LL);
  v4 = *a2;
  v17 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v4 + 48))(a2, &v17);
  if ( v5 >= 0 )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v5 = MarkLeftToRightEmbedding(v17, &string);
    if ( v5 >= 0 )
    {
      v6 = *a1;
      v18 = 0LL;
      v21 = (const WCHAR *)((__int64 (__fastcall *)(struct IUnknown *))v6->__vftable[5].QueryInterface)(v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      v7 = (struct IShellItem *)(*a1)[15].__vftable;
      v23 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, (PCWSTR)&word_180453F83[1], 1u, 0);
      v8 = v23;
      v9 = v17;
      v10 = string;
      v11 = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v24, &v21) + 24);
      v12 = (*a1)->__vftable;
      v13 = (HSTRING)(*a1)[9].__vftable;
      v14 = (struct Windows::ApplicationModel::Contacts::IContact2 *)(*a1)[14].__vftable;
      v15 = ((__int64 (*)(void))v12[4].Release)();
      v5 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
             v15,
             v14,
             v13,
             v11,
             v10,
             v9,
             v8,
             v7,
             v20[1],
             &v18);
      if ( v5 >= 0 && v18 )
        v5 = (*((__int64 (__fastcall **)(IUnknown_vtbl *))(*v20)[12].QueryInterface + 13))((*v20)[12].__vftable);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    }
    WindowsDeleteString(string);
  }
  WindowsDeleteString(v17);
  return (unsigned int)v5;
}
