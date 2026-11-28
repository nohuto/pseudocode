/*
 * XREFs of ?_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1803AE95C
 * Callers:
 *     ?GetPropertyValue@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1803A94E0 (-GetPropertyValue@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1801A1B8C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1803AE7A8 (-_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z @ 0x1803AF230 (-_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z.c)
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1803AFF30 (-_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall CObservableItem::_GetSystemPropertyHelper(CObservableItem *this, HSTRING string, HSTRING *a3)
{
  const unsigned __int16 *StringRawBuffer; // rax
  CObservableItem *v7; // rcx
  int v8; // esi
  unsigned int v9; // r8d
  unsigned __int16 *v10; // r12
  unsigned __int16 *v11; // rax
  int RemappedPropertyName; // eax
  HSTRING v13; // rbx
  __int64 v14; // rdi
  const unsigned __int16 *v15; // rax
  int SystemProperty; // eax
  __int64 v17; // r12
  int v18; // edi
  _BYTE v20[8]; // [rsp+50h] [rbp-49h] BYREF
  HSTRING stringa; // [rsp+58h] [rbp-41h] BYREF
  struct IInspectable *v22; // [rsp+60h] [rbp-39h] BYREF
  unsigned __int16 *v23; // [rsp+68h] [rbp-31h] BYREF
  __int64 v24; // [rsp+70h] [rbp-29h]
  __int64 v25; // [rsp+78h] [rbp-21h]
  unsigned __int16 *v26; // [rsp+80h] [rbp-19h] BYREF
  __int64 v27; // [rsp+88h] [rbp-11h]
  __int64 v28; // [rsp+90h] [rbp-9h]
  HSTRING_HEADER v29; // [rsp+98h] [rbp-1h] BYREF
  __int64 v30; // [rsp+B0h] [rbp+17h]

  *a3 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  v24 = -1LL;
  v25 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  v27 = -1LL;
  v28 = -1LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v8 = CObservableItem::_ParsePropertyNameAndParameters(v7, StringRawBuffer, &v26, &v23);
  if ( v8 >= 0 )
  {
    v10 = v23;
    v11 = (unsigned __int16 *)&pszStart;
    if ( v23 )
      v11 = v23;
    stringa = (HSTRING)v11;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, (const WCHAR **)&stringa, v9);
    WindowsDeleteString(0LL);
    stringa = 0LL;
    RemappedPropertyName = CObservableItem::_GetRemappedPropertyName(this, v26, &stringa);
    v13 = stringa;
    v8 = RemappedPropertyName;
    if ( RemappedPropertyName >= 0 )
    {
      v14 = *((_QWORD *)this + 25);
      v20[0] = 0;
      v22 = 0LL;
      if ( v14
        && (Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22),
            (*(int (__fastcall **)(__int64, CObservableItem *, HSTRING, __int64, _DWORD, _QWORD, _BYTE *, struct IInspectable **))(*(_QWORD *)v14 + 56LL))(
              v14,
              this,
              v13,
              v30,
              0,
              0LL,
              v20,
              &v22) >= 0)
        && v20[0] )
      {
        v8 = 0;
        *a3 = (HSTRING)v22;
        v22 = 0LL;
      }
      else
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
        stringa = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&stringa);
        v15 = WindowsGetStringRawBuffer(v13, 0LL);
        SystemProperty = CObservableItem::_TryGetSystemProperty(this, v15, v10, (struct IInspectable **)&stringa);
        v17 = *((_QWORD *)this + 25);
        v8 = SystemProperty;
        if ( v17
          && (v18 = (SystemProperty >= 0) + 1,
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22),
              (*(int (__fastcall **)(__int64, CObservableItem *, HSTRING, __int64, int, HSTRING, _BYTE *, struct IInspectable **))(*(_QWORD *)v17 + 56LL))(
                v17,
                this,
                v13,
                v30,
                v18,
                stringa,
                v20,
                &v22) >= 0)
          && v20[0] )
        {
          v8 = 0;
          *a3 = (HSTRING)v22;
          v22 = 0LL;
        }
        else if ( v8 < 0 )
        {
          if ( v8 == -2147319765 )
            v8 = 0;
        }
        else
        {
          *a3 = stringa;
          stringa = 0LL;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&stringa);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
    }
    WindowsDeleteString(v13);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  return (unsigned int)v8;
}
