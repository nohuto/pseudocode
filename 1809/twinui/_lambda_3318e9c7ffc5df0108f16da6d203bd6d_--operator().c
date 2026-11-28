/*
 * XREFs of _lambda_3318e9c7ffc5df0108f16da6d203bd6d_::operator() @ 0x1801C2FA4
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail_____ptr64__lambda_3318e9c7ffc5df0108f16da6d203bd6d__&___ptr64_ @ 0x1801C1870 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801C1870.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1801B9240 (-MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801BE010 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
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
  unsigned int v11; // r8d
  HSTRING v12; // rsi
  IUnknown_vtbl *v13; // rax
  HSTRING v14; // rbx
  struct Windows::ApplicationModel::Contacts::IContact2 *v15; // rdi
  int v16; // eax
  HSTRING v18; // [rsp+50h] [rbp-49h] BYREF
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v19; // [rsp+58h] [rbp-41h] BYREF
  HSTRING string; // [rsp+60h] [rbp-39h] BYREF
  struct IUnknown **v21; // [rsp+68h] [rbp-31h]
  const WCHAR *v22; // [rsp+70h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-21h] BYREF
  HSTRING v24; // [rsp+90h] [rbp-9h]
  char v25[32]; // [rsp+98h] [rbp-1h] BYREF

  v21 = a1;
  v18 = 0LL;
  WindowsDeleteString(0LL);
  v4 = *a2;
  v18 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v4 + 48))(a2, &v18);
  if ( v5 >= 0 )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v5 = MarkLeftToRightEmbedding(v18, &string);
    if ( v5 >= 0 )
    {
      v6 = *a1;
      v19 = 0LL;
      v22 = (const WCHAR *)((__int64 (__fastcall *)(struct IUnknown *))v6->__vftable[5].QueryInterface)(v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      v7 = (struct IShellItem *)(*a1)[15].__vftable;
      v24 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, (PCWSTR)&word_1804A8493[1], 1u, 0);
      v8 = v24;
      v9 = v18;
      v10 = string;
      v12 = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v25, &v22, v11) + 24);
      v13 = (*a1)->__vftable;
      v14 = (HSTRING)(*a1)[9].__vftable;
      v15 = (struct Windows::ApplicationModel::Contacts::IContact2 *)(*a1)[14].__vftable;
      v16 = ((__int64 (*)(void))v13[4].Release)();
      v5 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
             v16,
             v15,
             v14,
             v12,
             v10,
             v9,
             v8,
             v7,
             v21[1],
             &v19);
      if ( v5 >= 0 && v19 )
        v5 = (*((__int64 (__fastcall **)(IUnknown_vtbl *))(*v21)[12].QueryInterface + 13))((*v21)[12].__vftable);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    }
    WindowsDeleteString(string);
  }
  WindowsDeleteString(v18);
  return (unsigned int)v5;
}
