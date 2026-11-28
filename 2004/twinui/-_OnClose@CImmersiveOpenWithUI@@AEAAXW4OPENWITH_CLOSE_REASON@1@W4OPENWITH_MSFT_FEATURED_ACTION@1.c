/*
 * XREFs of ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x180006BB0
 * Callers:
 *     ?OnDismissCommand@CImmersiveOpenWithUI@@QEAAJPEAUIPopupWindow@@@Z @ 0x180006B30 (-OnDismissCommand@CImmersiveOpenWithUI@@QEAAJPEAUIPopupWindow@@@Z.c)
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180008670 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x180245374 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 * Callees:
 *     ?IsEnabled@OpenWithTelemetry@@SA_NE_K@Z @ 0x1800079C0 (-IsEnabled@OpenWithTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x180007C9C (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _tlgKeywordOn @ 0x18004F92C (_tlgKeywordOn.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180057550 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@G@@55@Z @ 0x180242FF4 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapSz@G@@U3@U3@@-$_t.c)
 */

char __fastcall CImmersiveOpenWithUI::_OnClose(
        __int64 a1,
        int a2,
        int a3,
        int (__fastcall ***a4)(_QWORD, GUID *, __int64 *))
{
  unsigned __int64 v6; // rdx
  unsigned __int8 v7; // cl
  char result; // al
  __int64 v9; // rcx
  unsigned __int16 *v10; // r15
  void *FileNameW; // rsi
  __int64 v12; // rbx
  char v13; // di
  int v14; // r12d
  int v15; // r13d
  _DWORD *v16; // rcx
  int v17; // ecx
  char v18; // r12
  __int64 v19; // rbx
  int (__fastcall **v20)(_QWORD, _QWORD, _QWORD); // rax
  __int64 v21; // rbx
  __int64 v22; // r8
  __int64 v23; // [rsp+68h] [rbp-59h] BYREF
  LPCWSTR pszPath; // [rsp+70h] [rbp-51h] BYREF
  __int64 v25; // [rsp+78h] [rbp-49h]
  __int64 v26; // [rsp+80h] [rbp-41h]
  int v27; // [rsp+88h] [rbp-39h] BYREF
  int v28; // [rsp+8Ch] [rbp-35h] BYREF
  __int64 v29; // [rsp+90h] [rbp-31h] BYREF
  unsigned __int16 *v30; // [rsp+98h] [rbp-29h] BYREF
  __int64 v31; // [rsp+A0h] [rbp-21h]
  __int64 v32; // [rsp+A8h] [rbp-19h]
  unsigned __int16 *v33; // [rsp+B0h] [rbp-11h] BYREF
  __int64 v34; // [rsp+B8h] [rbp-9h]
  __int64 v35; // [rsp+C0h] [rbp-1h]
  __int64 v36; // [rsp+C8h] [rbp+7h] BYREF
  __int64 v37; // [rsp+D0h] [rbp+Fh] BYREF
  __int64 v38[8]; // [rsp+D8h] [rbp+17h] BYREF
  __int64 v39; // [rsp+128h] [rbp+67h] BYREF
  int v40; // [rsp+130h] [rbp+6Fh]
  int v41; // [rsp+138h] [rbp+77h]

  v41 = a3;
  v40 = a2;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 296LL))(*(_QWORD *)(a1 + 72));
  result = OpenWithTelemetry::IsEnabled(v7, v6);
  if ( result )
  {
    v33 = 0LL;
    v10 = 0LL;
    v34 = 0LL;
    FileNameW = 0LL;
    v35 = 0LL;
    pszPath = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    if ( a4 )
    {
      v23 = 0LL;
      v18 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      if ( (**a4)(a4, &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed, &v23) < 0 )
        goto LABEL_13;
      v19 = v23;
      v30 = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v30);
      v31 = -1LL;
      v32 = -1LL;
      if ( (*(int (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v19 + 32LL))(v19, &v30) >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
        v25 = -1LL;
        v26 = -1LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
        v34 = -1LL;
        v35 = -1LL;
        if ( (int)ParseAppUserModelId(v30, &v33, (unsigned __int16 **)&pszPath) >= 0 )
        {
          v10 = v33;
          v18 = 1;
          FileNameW = (void *)pszPath;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v30);
      if ( !v18 )
      {
LABEL_13:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
        v20 = (int (__fastcall **)(_QWORD, _QWORD, _QWORD))*a4;
        v25 = -1LL;
        v26 = -1LL;
        if ( ((int (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), LPCWSTR *))v20[3])(a4, &pszPath) < 0 )
        {
          v39 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
          if ( (**a4)(a4, &GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13, &v39) >= 0 )
          {
            v21 = v39;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
            v25 = -1LL;
            v26 = -1LL;
            if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v21 + 32LL))(v21, &pszPath) >= 0 )
            {
              FileNameW = (void *)pszPath;
              v10 = L"ProgID";
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
        }
        else
        {
          FileNameW = PathFindFileNameW(pszPath);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    }
    v12 = *(_QWORD *)(a1 + 520);
    v13 = *(_BYTE *)(a1 + 533);
    v14 = *(_DWORD *)(a1 + 548);
    v15 = *(_DWORD *)(a1 + 512);
    v16 = *(_DWORD **)(wil::details::static_lazy<OpenWithLogging>::get(
                         v9,
                         _lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_)
                     + 8);
    if ( *v16 > 5u )
    {
      if ( (unsigned __int8)tlgKeywordOn(v16, 0x400000000000LL) )
      {
        v22 = *(_QWORD *)(a1 + 1680);
        v27 = v41;
        v28 = v40;
        v36 = v12;
        v37 = (__int64)FileNameW;
        v38[0] = (__int64)v10;
        LOBYTE(v39) = v13;
        LODWORD(v29) = v14;
        LODWORD(v23) = v15;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
          v17,
          (int)&dword_1804CA0F3,
          v22 + 8,
          (__int64)&v23,
          (__int64)&v29,
          (__int64)&v28,
          (__int64)&v27,
          (__int64)&v39,
          (__int64)v38,
          (__int64)&v37,
          (__int64)&v36);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v33);
  }
  return result;
}
