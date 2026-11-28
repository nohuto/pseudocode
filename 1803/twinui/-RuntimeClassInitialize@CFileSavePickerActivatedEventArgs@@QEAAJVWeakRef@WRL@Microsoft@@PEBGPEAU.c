/*
 * XREFs of ?RuntimeClassInitialize@CFileSavePickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGPEAUHSTRING__@@W4HostedActivationType@@@Z @ 0x1802945B4
 * Callers:
 *     ??$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGPEAUHSTRING__@@W4HostedActivationType@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAPEBG$$QEAPEAUHSTRING__@@$$QEAW4HostedActivationType@@@Z @ 0x18028B094 (--$MakeAndInitialize@VCFileSavePickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsof.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180010E1C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x180010EB4 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180055598 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCFileSavePickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileSavePickerUI@@@12@AEAVWeakRef@12@@Z @ 0x18028ACF4 (--$Make@VCFileSavePickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCF.c)
 *     ??$Make@VCFileSavePickerUIInternal@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileSavePickerUIInternal@@@12@AEAVWeakRef@12@@Z @ 0x18028AD6C (--$Make@VCFileSavePickerUIInternal@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180293C70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$MixIn@VCFileSav.c)
 */

__int64 CFileSavePickerActivatedEventArgs::RuntimeClassInitialize(__int64 a1, __int64 *a2, ...)
{
  __int64 *v4; // rax
  void (__fastcall ***v5)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 v6; // rcx
  __int64 *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-10h] BYREF
  void (__fastcall ***v15)(_QWORD, _QWORD, _QWORD); // [rsp+28h] [rbp-8h] BYREF
  void (__fastcall ***v16)(_QWORD, _QWORD, _QWORD); // [rsp+58h] [rbp+28h] BYREF
  const WCHAR *v17; // [rsp+60h] [rbp+30h] BYREF
  va_list va; // [rsp+60h] [rbp+30h]
  HSTRING v19; // [rsp+68h] [rbp+38h] BYREF
  va_list va1; // [rsp+68h] [rbp+38h]
  __int64 v21; // [rsp+70h] [rbp+40h] BYREF
  va_list va2; // [rsp+70h] [rbp+40h]
  va_list va3; // [rsp+78h] [rbp+48h] BYREF

  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v17 = va_arg(va1, const WCHAR *);
  va_copy(va2, va1);
  v19 = va_arg(va2, HSTRING);
  va_copy(va3, va2);
  v21 = va_arg(va3, _QWORD);
  v16 = 0LL;
  if ( (_DWORD)v21 == 1 )
  {
    v4 = Microsoft::WRL::Details::Make<CFileSavePickerUIInternal,Microsoft::WRL::WeakRef &>(&v14, a2);
    v5 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))*v4;
    if ( *v4 )
      v5 += 2;
    *v4 = 0LL;
    v6 = v14;
    v15 = v5;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( v5 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      (**v5)(v5, &GUID_9656c1e7_3e56_43cc_8a39_33c73d9d542b, &v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  else
  {
    v7 = Microsoft::WRL::Details::Make<CFileSavePickerUI,Microsoft::WRL::WeakRef &>(&v14, a2);
    v8 = *v7;
    if ( *v7 )
      v8 += 32LL;
    *v7 = 0LL;
    v9 = (__int64)v16;
    v16 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v8;
    v15 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v10 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>>::Release(v10);
    }
  }
  if ( v16 )
  {
    LODWORD(v21) = 2;
    v15 = v16;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 208));
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 208));
    v11 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            (__int64 *)(a1 + 208),
            (__int64)&GUID_9656c1e7_3e56_43cc_8a39_33c73d9d542b,
            &v15,
            (unsigned int *)va2);
    if ( v11 >= 0 )
    {
      v11 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>((HSTRING *)(a1 + 216), (const WCHAR **)va);
      if ( v11 >= 0 )
        v11 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(a1 + 224), (HSTRING *)va1);
    }
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  v12 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v11;
}
