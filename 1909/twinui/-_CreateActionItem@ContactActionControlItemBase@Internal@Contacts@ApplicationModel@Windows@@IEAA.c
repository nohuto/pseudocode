/*
 * XREFs of ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x1801DE5A4
 * Callers:
 *     _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::operator() @ 0x1801DB4E0 (_lambda_ef3ca70a7f45bda76a047eafcb9e0181_--operator().c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x1801DE870 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x180020610 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180071EE4 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800843F0 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180122018 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z @ 0x1801DC638 (-CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z.c)
 *     ?HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DDCC0 (-HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsExcludedFromHistory@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA_NPEBG@Z @ 0x1801DEE80 (-_IsExcludedFromHistory@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@.c)
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x180431F14 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 */

void __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_CreateActionItem(
        HSTRING *this,
        HSTRING a2)
{
  Microsoft::WRL::AgileRef *v2; // r12
  const unsigned __int16 *StringRawBuffer; // rax
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  ITEMIDLIST *v8; // r8
  __int64 v9; // rbx
  const WCHAR *v10; // rax
  bool v11; // r13
  unsigned __int64 i; // r15
  int v13; // eax
  HSTRING v14; // rcx
  PCWSTR v15; // rax
  HSTRING v16; // r8
  Microsoft::WRL::Wrappers::Details *v17; // rcx
  HSTRING v18; // rax
  IUnknown *v19; // rsi
  const unsigned __int16 *v20; // rdi
  const unsigned __int16 *v21; // rbx
  const unsigned __int16 *v22; // rax
  enum AgileReferenceOptions v23; // edx
  HSTRING string; // [rsp+30h] [rbp-48h] BYREF
  __int64 v25; // [rsp+38h] [rbp-40h] BYREF
  __int64 v26; // [rsp+40h] [rbp-38h] BYREF
  HSTRING v27; // [rsp+48h] [rbp-30h]
  const WCHAR *v28; // [rsp+50h] [rbp-28h]
  unsigned __int16 *v29[4]; // [rsp+58h] [rbp-20h] BYREF
  UINT32 length; // [rsp+C0h] [rbp+48h] BYREF
  HSTRING v31; // [rsp+C8h] [rbp+50h]
  struct IShellItem *v32; // [rsp+D0h] [rbp+58h] BYREF
  struct IUnknown *ppv; // [rsp+D8h] [rbp+60h] BYREF

  v31 = a2;
  v2 = (Microsoft::WRL::AgileRef *)(this + 9);
  if ( this[9] )
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[12], 0LL);
    if ( !Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_IsExcludedFromHistory(
            v5,
            StringRawBuffer) )
    {
      v32 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      if ( *(_QWORD *)v2 )
      {
        v6 = Microsoft::WRL::AgileRef::InternalResolve(v2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v32);
      }
      else
      {
        v32 = 0LL;
        v6 = -2147024809;
      }
      if ( v6 >= 0 )
      {
        v26 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        if ( (int)HiddenProperties_GetPropStoreFromItem(v7, (__int64)v32, v8, &v26) < 0 )
        {
          v25 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
          if ( (**(__int64 (__fastcall ***)(HSTRING, GUID *, __int64 *))this[8])(
                 this[8],
                 &GUID_811233d1_3151_4e14_83da_ad47404c0b41,
                 &v25) >= 0 )
          {
            v9 = v25;
            WindowsDeleteString(0LL);
            string = 0LL;
            if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 72LL))(v9, &string) >= 0 )
            {
              v10 = WindowsGetStringRawBuffer(this[12], &length);
              v28 = v10;
              v11 = 0;
              for ( i = 0LL; i < 12; i += 2LL )
              {
                if ( v11 )
                  break;
                v13 = CompareStringOrdinal(v10, length, (LPCWCH)(&off_1804AD4B0)[i], -1, 1);
                v11 = v13 == 2;
                if ( v13 == 2 )
                {
                  v14 = this[14];
                  memset(v29, 0, 24);
                  v15 = WindowsGetStringRawBuffer(v14, 0LL);
                  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                              (WCHAR **)v29,
                              (HINSTANCE)&_ImageBase,
                              *(unsigned int *)((char *)&unk_1804AD4BC + i * 8),
                              v15) >= 0 )
                  {
                    v17 = (Microsoft::WRL::Wrappers::Details *)this[13];
                    ppv = 0LL;
                    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(v17, 0LL, v16) )
                      v18 = this[13];
                    else
                      v18 = this[12];
                    v27 = v18;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                    v19 = (IUnknown *)v32;
                    v20 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
                    v21 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v31, 0LL);
                    v22 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v27, 0LL);
                    if ( (int)CreateShellItemWithActionInformation(
                                v19,
                                v22,
                                v21,
                                v20,
                                v29[0],
                                (struct IShellItem **)&ppv) >= 0 )
                    {
                      StoreItemInHistory((struct IShellItem *)ppv);
                      AgileGitPtr::Initialize(v2, v23, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
                }
                v10 = v28;
              }
            }
            WindowsDeleteString(string);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    }
  }
}
