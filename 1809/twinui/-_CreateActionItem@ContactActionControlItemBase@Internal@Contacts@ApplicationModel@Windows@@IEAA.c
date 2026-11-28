/*
 * XREFs of ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x1801C0254
 * Callers:
 *     _lambda_505a8942f2d525dd488b6e92becd0c96_::operator() @ 0x1801BD17C (_lambda_505a8942f2d525dd488b6e92becd0c96_--operator().c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x1801C0510 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18001BB9C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18002C548 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180078234 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180100160 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z @ 0x1801BE2D8 (-CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z.c)
 *     ?HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1801BF970 (-HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsExcludedFromHistory@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA_NPEBG@Z @ 0x1801C0B20 (-_IsExcludedFromHistory@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@.c)
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x180411C24 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 */

void __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_CreateActionItem(
        HSTRING *this,
        HSTRING a2)
{
  IAgileReference **v2; // r12
  const unsigned __int16 *StringRawBuffer; // rax
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v5; // rcx
  __int64 v6; // rcx
  ITEMIDLIST *v7; // r8
  __int64 v8; // rbx
  const WCHAR *v9; // rax
  bool v10; // r13
  unsigned __int64 i; // r15
  int v12; // eax
  HSTRING v13; // rcx
  PCWSTR v14; // rax
  HSTRING v15; // r8
  Microsoft::WRL::Wrappers::Details *v16; // rcx
  HSTRING v17; // rax
  IUnknown *v18; // rsi
  const unsigned __int16 *v19; // rdi
  const unsigned __int16 *v20; // rbx
  const unsigned __int16 *v21; // rax
  __int64 v22; // rdx
  HSTRING string; // [rsp+30h] [rbp-48h] BYREF
  __int64 v24; // [rsp+38h] [rbp-40h] BYREF
  __int64 v25; // [rsp+40h] [rbp-38h] BYREF
  HSTRING v26; // [rsp+48h] [rbp-30h]
  const WCHAR *v27; // [rsp+50h] [rbp-28h]
  unsigned __int16 *v28[4]; // [rsp+58h] [rbp-20h] BYREF
  UINT32 length; // [rsp+C0h] [rbp+48h] BYREF
  HSTRING v30; // [rsp+C8h] [rbp+50h]
  struct IUnknown *ppv; // [rsp+D0h] [rbp+58h] BYREF
  struct IShellItem *v32; // [rsp+D8h] [rbp+60h] BYREF

  v30 = a2;
  v2 = (IAgileReference **)(this + 9);
  if ( this[9] )
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[12], 0LL);
    if ( !Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_IsExcludedFromHistory(
            v5,
            StringRawBuffer) )
    {
      v32 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      if ( (int)AgileGitPtr::CopyLocal((AgileGitPtr *)v2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v32) >= 0 )
      {
        v25 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        if ( (int)HiddenProperties_GetPropStoreFromItem(v6, (__int64)v32, v7, &v25) < 0 )
        {
          v24 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
          if ( (**(__int64 (__fastcall ***)(HSTRING, GUID *, __int64 *))this[8])(
                 this[8],
                 &GUID_811233d1_3151_4e14_83da_ad47404c0b41,
                 &v24) >= 0 )
          {
            v8 = v24;
            WindowsDeleteString(0LL);
            string = 0LL;
            if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v8 + 72LL))(v8, &string) >= 0 )
            {
              v9 = WindowsGetStringRawBuffer(this[12], &length);
              v27 = v9;
              v10 = 0;
              for ( i = 0LL; i < 12; i += 2LL )
              {
                if ( v10 )
                  break;
                v12 = CompareStringOrdinal(v9, length, (LPCWCH)(&off_180492860)[i], -1, 1);
                v10 = v12 == 2;
                if ( v12 == 2 )
                {
                  v13 = this[14];
                  memset(v28, 0, 24);
                  v14 = WindowsGetStringRawBuffer(v13, 0LL);
                  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                              (WCHAR **)v28,
                              (HINSTANCE)&_ImageBase,
                              *(unsigned int *)((char *)&unk_18049286C + i * 8),
                              v14) >= 0 )
                  {
                    v16 = (Microsoft::WRL::Wrappers::Details *)this[13];
                    ppv = 0LL;
                    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(v16, 0LL, v15) )
                      v17 = this[13];
                    else
                      v17 = this[12];
                    v26 = v17;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                    v18 = (IUnknown *)v32;
                    v19 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
                    v20 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v30, 0LL);
                    v21 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v26, 0LL);
                    if ( (int)CreateShellItemWithActionInformation(
                                v18,
                                v21,
                                v20,
                                v19,
                                v28[0],
                                (struct IShellItem **)&ppv) >= 0 )
                    {
                      StoreItemInHistory((struct IShellItem *)ppv);
                      AgileGitPtr::Initialize(v2, v22, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
                }
                v9 = v27;
              }
            }
            WindowsDeleteString(string);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    }
  }
}
