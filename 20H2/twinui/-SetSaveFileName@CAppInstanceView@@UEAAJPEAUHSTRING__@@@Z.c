/*
 * XREFs of ?SetSaveFileName@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z @ 0x1802EB010
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x180009F8C (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800272E0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18005AC48 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?GetAllowedFileTypes@CAppInstanceView@@UEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1802E4FD0 (-GetAllowedFileTypes@CAppInstanceView@@UEAAJPEAPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Fou.c)
 *     ?_IsVisible@CAppInstanceView@@AEAA_NXZ @ 0x1802ED938 (-_IsVisible@CAppInstanceView@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::SetSaveFileName(CAppInstanceView *this, HSTRING a2)
{
  int Lpcwstr; // ebx
  LPWSTR ExtensionW; // rax
  const WCHAR *v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // rcx
  _BYTE v10[8]; // [rsp+38h] [rbp-19h] BYREF
  __int64 v11; // [rsp+40h] [rbp-11h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-9h] BYREF
  LPCWSTR pszPath; // [rsp+50h] [rbp-1h] BYREF
  _BYTE v14[8]; // [rsp+58h] [rbp+7h] BYREF
  HSTRING v15[2]; // [rsp+60h] [rbp+Fh] BYREF
  HSTRING v16[4]; // [rsp+70h] [rbp+1Fh] BYREF

  v15[1] = (HSTRING)-2LL;
  v15[0] = a2;
  if ( CAppInstanceView::_IsVisible((CAppInstanceView *)((char *)this - 80)) )
  {
    v16[0] = a2;
    Lpcwstr = Windows::Internal::String::GetLpcwstr(v16, &pszPath);
    if ( Lpcwstr >= 0 )
    {
      ExtensionW = PathFindExtensionW(pszPath);
      v6 = ExtensionW;
      if ( ExtensionW && *ExtensionW )
      {
        v11 = 0LL;
        Lpcwstr = CAppInstanceView::GetAllowedFileTypes((__int64)this, &v11);
        if ( Lpcwstr >= 0 )
        {
          v7 = v11;
          Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v16, v6);
          Lpcwstr = (*(__int64 (__fastcall **)(__int64, HSTRING, _BYTE *, _BYTE *))(*(_QWORD *)v7 + 64LL))(
                      v7,
                      v16[0],
                      v14,
                      v10);
          if ( Lpcwstr >= 0 )
          {
            if ( v10[0] )
            {
              ppvOut = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
              Lpcwstr = IUnknown_QueryService(
                          *((IUnknown **)this - 6),
                          &IID_IFilePickerInternal,
                          &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
                          &ppvOut);
              if ( Lpcwstr >= 0 )
              {
                Lpcwstr = (*(__int64 (__fastcall **)(void *, LPCWSTR))(*(_QWORD *)ppvOut + 24LL))(ppvOut, pszPath);
                if ( Lpcwstr >= 0 )
                  Lpcwstr = Windows::Internal::String::Initialize((HSTRING *)this + 36, v15);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
            }
            else
            {
              Lpcwstr = -2147024809;
            }
          }
        }
        v8 = v11;
        if ( v11 )
        {
          v11 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
      }
      else
      {
        return (unsigned int)-2147024809;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024891;
  }
  return (unsigned int)Lpcwstr;
}
