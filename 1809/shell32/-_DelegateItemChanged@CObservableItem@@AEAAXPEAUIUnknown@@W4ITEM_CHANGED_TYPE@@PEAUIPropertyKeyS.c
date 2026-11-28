/*
 * XREFs of ?_DelegateItemChanged@CObservableItem@@AEAAXPEAUIUnknown@@W4ITEM_CHANGED_TYPE@@PEAUIPropertyKeyStore@@@Z @ 0x1803AF3E4
 * Callers:
 *     ?OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1803AC650 (-OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18019FE9C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

void __fastcall CObservableItem::_DelegateItemChanged(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, GUID *, const WCHAR **),
        unsigned int a3,
        __int64 *a4)
{
  char v8; // di
  unsigned int v9; // r8d
  __int64 v10; // rbx
  HSTRING_HEADER *v11; // rax
  __int64 v12; // rax
  unsigned int v13; // edi
  unsigned int v14; // r8d
  HRESULT v15; // r14d
  __int64 v16; // rbx
  HSTRING_HEADER *v17; // rax
  const WCHAR *Reserved1; // [rsp+30h] [rbp-59h] BYREF
  HSTRING_HEADER v19; // [rsp+38h] [rbp-51h] BYREF
  const WCHAR *v20; // [rsp+58h] [rbp-31h] BYREF
  __int64 v21; // [rsp+60h] [rbp-29h] BYREF
  __int64 v22; // [rsp+68h] [rbp-21h] BYREF
  PWSTR ppszCanonicalName; // [rsp+70h] [rbp-19h] BYREF
  __int64 v24; // [rsp+78h] [rbp-11h]
  __int64 v25; // [rsp+80h] [rbp-9h]
  HSTRING_HEADER v26; // [rsp+88h] [rbp-1h] BYREF

  if ( a2 )
  {
    v22 = 0LL;
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
    if ( (**a2)(a2, &GUID_9aba30e0_88c0_4a23_8431_47397e77143f, (const WCHAR **)&v21) < 0 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
      if ( (**a2)(a2, &GUID_9d6dcf9e_4068_46ea_9ac3_ef709bb2fe1c, (const WCHAR **)&v22) < 0 )
      {
        v20 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
        if ( (**a2)(a2, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7, &v20) >= 0 )
          (*(void (__fastcall **)(const WCHAR *, _QWORD))(*(_QWORD *)v20 + 64LL))(v20, 0LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
      }
      else
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v22 + 24LL))(
          v22,
          a3,
          *(_QWORD *)(a1 + 152),
          a4);
      }
    }
    else
    {
      v8 = 1;
      if ( (a3 & 0xC) != 0 )
      {
        ppszCanonicalName = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszCanonicalName);
        v24 = -1LL;
        v25 = -1LL;
        if ( PSGetNameFromPropertyKey(&PKEY_Thumbnail, &ppszCanonicalName) >= 0 )
        {
          v10 = v21;
          v20 = ppszCanonicalName;
          v8 = 0;
          v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, &v20, v9);
          (*(void (__fastcall **)(__int64, PVOID))(*(_QWORD *)v10 + 48LL))(v10, v11[1].Reserved.Reserved1);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszCanonicalName);
      }
      if ( a4 )
      {
        v12 = *a4;
        LODWORD(v20) = 0;
        if ( (*(int (__fastcall **)(__int64 *, const WCHAR **))(v12 + 24))(a4, &v20) >= 0 && (int)v20 > 0 )
        {
          v13 = 0;
          while ( (*(int (__fastcall **)(__int64 *, _QWORD, PWSTR *))(*a4 + 32))(a4, v13, &ppszCanonicalName) >= 0 )
          {
            memset(&v26, 0, sizeof(v26));
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
            *(_QWORD *)&v26.Reserved.Reserved2[8] = -1LL;
            *(_QWORD *)&v26.Reserved.Reserved2[16] = -1LL;
            v15 = PSGetNameFromPropertyKey((const PROPERTYKEY *const)&ppszCanonicalName, (PWSTR *)&v26);
            if ( v15 >= 0 )
            {
              v16 = v21;
              Reserved1 = (const WCHAR *)v26.Reserved.Reserved1;
              v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, &Reserved1, v14);
              (*(void (__fastcall **)(__int64, PVOID))(*(_QWORD *)v16 + 48LL))(v16, v17[1].Reserved.Reserved1);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
            if ( v15 < 0 )
              break;
            if ( (int)++v13 >= (int)v20 )
              goto LABEL_25;
          }
          v8 = 1;
        }
      }
      if ( v8 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 48LL))(v21, 0LL);
    }
LABEL_25:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  }
}
