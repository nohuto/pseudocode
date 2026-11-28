/*
 * XREFs of _lambda_5830ad5a92bbb85241a65ffe53ef9bde_::operator() @ 0x18016E20C
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone_____ptr64__lambda_5830ad5a92bbb85241a65ffe53ef9bde__&___ptr64_ @ 0x18016C8D8 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_18016C8D8.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800968A4 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18016437C (-InitializeResMessage@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x18016481C (-MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180165B20 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801693F4 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18016BBA8 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 */

__int64 __fastcall lambda_5830ad5a92bbb85241a65ffe53ef9bde_::operator()(struct IUnknown **a1, __int64 *a2)
{
  __int64 v4; // rax
  int v5; // ebx
  unsigned int v6; // ebx
  char *StringRawBuffer; // rax
  int v8; // eax
  struct IUnknown *v9; // rcx
  struct IShellItem *v10; // r13
  __int64 v11; // rax
  HSTRING v12; // r12
  HSTRING v13; // r15
  HSTRING Reserved1; // r14
  HSTRING v15; // rsi
  HSTRING v16; // rbx
  struct Windows::ApplicationModel::Contacts::IContact2 *v17; // rdi
  int v18; // eax
  HSTRING string; // [rsp+50h] [rbp-89h] BYREF
  HSTRING v21; // [rsp+58h] [rbp-81h] BYREF
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v22; // [rsp+60h] [rbp-79h] BYREF
  int v23; // [rsp+68h] [rbp-71h] BYREF
  struct IUnknown **v24; // [rsp+70h] [rbp-69h]
  const WCHAR *v25[3]; // [rsp+78h] [rbp-61h] BYREF
  const WCHAR *v26; // [rsp+90h] [rbp-49h] BYREF
  _BYTE v27[32]; // [rsp+98h] [rbp-41h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-21h] BYREF
  _BYTE v29[32]; // [rsp+D8h] [rbp-1h] BYREF

  v24 = a1;
  v21 = 0LL;
  WindowsDeleteString(0LL);
  v4 = *a2;
  v21 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v4 + 48))(a2, &v21);
  if ( v5 >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v5 = MarkLeftToRightEmbedding(v21, &string);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(*a2 + 64))(a2, &v23);
      if ( v5 >= 0 )
      {
        v6 = -1;
        if ( v23 )
        {
          if ( v23 == 1 )
          {
            v6 = 11303;
          }
          else if ( v23 == 2 )
          {
            v6 = 11302;
          }
        }
        else
        {
          v6 = 11301;
        }
        memset(v25, 0, sizeof(v25));
        StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
        if ( v6 == -1 )
          v8 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v25,
                 StringRawBuffer,
                 0xFFFFFFFFFFFFFFFFuLL);
        else
          v8 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeResMessage(
                 (WCHAR **)v25,
                 (HINSTANCE)&_ImageBase,
                 v6,
                 StringRawBuffer);
        v5 = v8;
        if ( v8 >= 0 )
        {
          v9 = *a1;
          v22 = 0LL;
          v26 = (const WCHAR *)((__int64 (__fastcall *)(struct IUnknown *))v9->__vftable[5].QueryInterface)(v9);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
          v10 = (struct IShellItem *)(*a1)[15].__vftable;
          v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  (__int64)v27,
                  (const WCHAR **)&off_1804424A0);
          v12 = v21;
          v13 = *(HSTRING *)(v11 + 24);
          Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v25)[1].Reserved.Reserved1;
          v15 = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v29, &v26) + 24);
          v16 = (HSTRING)(*v24)[9].__vftable;
          v17 = (struct Windows::ApplicationModel::Contacts::IContact2 *)(*v24)[14].__vftable;
          v18 = ((__int64 (__fastcall *)(struct IUnknown *))(*v24)->__vftable[4].Release)(*v24);
          v5 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                 v18,
                 v17,
                 v16,
                 v15,
                 Reserved1,
                 v12,
                 v13,
                 v10,
                 v24[1],
                 &v22);
          if ( v5 >= 0 && v22 )
            v5 = (*((__int64 (__fastcall **)(IUnknown_vtbl *))(*v24)[12].QueryInterface + 13))((*v24)[12].__vftable);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        }
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v25);
      }
    }
    WindowsDeleteString(string);
  }
  WindowsDeleteString(v21);
  return (unsigned int)v5;
}
