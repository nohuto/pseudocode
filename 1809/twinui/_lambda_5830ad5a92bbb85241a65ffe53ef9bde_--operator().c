/*
 * XREFs of _lambda_5830ad5a92bbb85241a65ffe53ef9bde_::operator() @ 0x1801C3280
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone_____ptr64__lambda_5830ad5a92bbb85241a65ffe53ef9bde__&___ptr64_ @ 0x1801C1908 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801C1908.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008B85C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180128B38 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801B8D5C (-InitializeResMessage@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1801B9240 (-MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801BA5EC (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801BE010 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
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
  unsigned int v11; // r8d
  __int64 v12; // rax
  HSTRING v13; // r12
  HSTRING v14; // r15
  unsigned int v15; // r8d
  HSTRING Reserved1; // r14
  unsigned int v17; // r8d
  HSTRING v18; // rsi
  HSTRING v19; // rbx
  struct Windows::ApplicationModel::Contacts::IContact2 *v20; // rdi
  int v21; // eax
  HSTRING string; // [rsp+50h] [rbp-89h] BYREF
  HSTRING v24; // [rsp+58h] [rbp-81h] BYREF
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v25; // [rsp+60h] [rbp-79h] BYREF
  int v26; // [rsp+68h] [rbp-71h] BYREF
  struct IUnknown **v27; // [rsp+70h] [rbp-69h]
  const WCHAR *v28[3]; // [rsp+78h] [rbp-61h] BYREF
  const WCHAR *v29; // [rsp+90h] [rbp-49h] BYREF
  _BYTE v30[32]; // [rsp+98h] [rbp-41h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp-21h] BYREF
  _BYTE v32[32]; // [rsp+D8h] [rbp-1h] BYREF

  v27 = a1;
  v24 = 0LL;
  WindowsDeleteString(0LL);
  v4 = *a2;
  v24 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v4 + 48))(a2, &v24);
  if ( v5 >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v5 = MarkLeftToRightEmbedding(v24, &string);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(*a2 + 64))(a2, &v26);
      if ( v5 >= 0 )
      {
        v6 = -1;
        if ( v26 )
        {
          if ( v26 == 1 )
          {
            v6 = 11303;
          }
          else if ( v26 == 2 )
          {
            v6 = 11302;
          }
        }
        else
        {
          v6 = 11301;
        }
        memset(v28, 0, sizeof(v28));
        StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
        if ( v6 == -1 )
          v8 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v28,
                 StringRawBuffer,
                 0xFFFFFFFFFFFFFFFFuLL);
        else
          v8 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeResMessage(
                 (WCHAR **)v28,
                 (HINSTANCE)&_ImageBase,
                 v6,
                 StringRawBuffer);
        v5 = v8;
        if ( v8 >= 0 )
        {
          v9 = *a1;
          v25 = 0LL;
          v29 = (const WCHAR *)((__int64 (__fastcall *)(struct IUnknown *))v9->__vftable[5].QueryInterface)(v9);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
          v10 = (struct IShellItem *)(*a1)[15].__vftable;
          v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  (__int64)v30,
                  (const WCHAR **)&off_1804928C0,
                  v11);
          v13 = v24;
          v14 = *(HSTRING *)(v12 + 24);
          Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v28, v15)[1].Reserved.Reserved1;
          v18 = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v32, &v29, v17) + 24);
          v19 = (HSTRING)(*v27)[9].__vftable;
          v20 = (struct Windows::ApplicationModel::Contacts::IContact2 *)(*v27)[14].__vftable;
          v21 = ((__int64 (__fastcall *)(struct IUnknown *))(*v27)->__vftable[4].Release)(*v27);
          v5 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                 v21,
                 v20,
                 v19,
                 v18,
                 Reserved1,
                 v13,
                 v14,
                 v10,
                 v27[1],
                 &v25);
          if ( v5 >= 0 && v25 )
            v5 = (*((__int64 (__fastcall **)(IUnknown_vtbl *))(*v27)[12].QueryInterface + 13))((*v27)[12].__vftable);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
        }
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v28);
      }
    }
    WindowsDeleteString(string);
  }
  WindowsDeleteString(v24);
  return (unsigned int)v5;
}
