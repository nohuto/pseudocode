/*
 * XREFs of ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x18027322C
 * Callers:
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x18026C6F4 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?OnDismissCommand@CImmersiveOpenWithUI@@QEAAJPEAUIPopupWindow@@@Z @ 0x18026D3D0 (-OnDismissCommand@CImmersiveOpenWithUI@@QEAAJPEAUIPopupWindow@@@Z.c)
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18026D450 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18003FDB0 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?IsEnabled@OpenWithTelemetry@@SA_NE_K@Z @ 0x18026CB08 (-IsEnabled@OpenWithTelemetry@@SA_NE_K@Z.c)
 *     ?LogClose@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXW4IMMERSIVE_OPENWITH_FLAGS@@KKK_NPEBG22@Z @ 0x18026CD0C (-LogClose@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXW4IMMERSIVE_OPENWITH_FLAGS@@KKK_NPEBG22.c)
 */

void __fastcall CImmersiveOpenWithUI::_OnClose(
        __int64 a1,
        int a2,
        int a3,
        int (__fastcall ***a4)(_QWORD, GUID *, __int64 *))
{
  __int64 v7; // rcx
  unsigned __int16 *v8; // r15
  const WCHAR *FileNameW; // rdi
  char v10; // r12
  __int64 v11; // rbx
  int (__fastcall **v12)(_QWORD, _QWORD, _QWORD); // rax
  __int64 v13; // rbx
  __int64 v14; // [rsp+50h] [rbp-29h] BYREF
  LPCWSTR pszPath; // [rsp+58h] [rbp-21h] BYREF
  __int64 v16; // [rsp+60h] [rbp-19h]
  __int64 v17; // [rsp+68h] [rbp-11h]
  unsigned __int16 *v18; // [rsp+70h] [rbp-9h] BYREF
  __int64 v19; // [rsp+78h] [rbp-1h]
  __int64 v20; // [rsp+80h] [rbp+7h]
  unsigned __int16 *v21; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v22; // [rsp+90h] [rbp+17h]
  __int64 v23; // [rsp+98h] [rbp+1Fh]
  __int64 v24; // [rsp+E0h] [rbp+67h] BYREF
  int v25; // [rsp+E8h] [rbp+6Fh]

  v25 = a2;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 296LL))(*(_QWORD *)(a1 + 72));
  if ( OpenWithTelemetry::IsEnabled(v7) )
  {
    v21 = 0LL;
    v8 = 0LL;
    v22 = 0LL;
    FileNameW = 0LL;
    v23 = 0LL;
    pszPath = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    if ( a4 )
    {
      v14 = 0LL;
      v10 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      if ( (**a4)(a4, &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed, &v14) < 0 )
        goto LABEL_8;
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      v11 = v14;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      v19 = -1LL;
      v20 = -1LL;
      if ( (*(int (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v11 + 32LL))(v11, &v18) >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
        v16 = -1LL;
        v17 = -1LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
        v22 = -1LL;
        v23 = -1LL;
        if ( (int)ParseAppUserModelId((char *)v18, &v21, (unsigned __int16 **)&pszPath) >= 0 )
        {
          v8 = v21;
          v10 = 1;
          FileNameW = pszPath;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      if ( !v10 )
      {
LABEL_8:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
        v12 = (int (__fastcall **)(_QWORD, _QWORD, _QWORD))*a4;
        v16 = -1LL;
        v17 = -1LL;
        if ( ((int (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), LPCWSTR *))v12[3])(a4, &pszPath) < 0 )
        {
          v24 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
          if ( (**a4)(a4, &GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13, &v24) >= 0 )
          {
            v13 = v24;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
            v16 = -1LL;
            v17 = -1LL;
            if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v13 + 32LL))(v13, &pszPath) >= 0 )
            {
              FileNameW = pszPath;
              v8 = L"ProgID";
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        }
        else
        {
          FileNameW = PathFindFileNameW(pszPath);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    }
    OpenWithTelemetry::OpenWithDialogActivity::LogClose(
      a1 + 1632,
      *(_DWORD *)(a1 + 512),
      *(_DWORD *)(a1 + 548),
      v25,
      a3,
      *(_BYTE *)(a1 + 533),
      (const WCHAR *)v8,
      FileNameW,
      *(const WCHAR **)(a1 + 520));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  }
}
