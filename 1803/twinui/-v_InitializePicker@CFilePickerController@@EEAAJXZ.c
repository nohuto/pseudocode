/*
 * XREFs of ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x1802CA3B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?IsComponentUIForWinRTPickerEnabled@@YA_NXZ @ 0x18029220C (-IsComponentUIForWinRTPickerEnabled@@YA_NXZ.c)
 *     ??$As@UIFileSaveDialog@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileSaveDialog@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802B9190 (--$As@UIFileSaveDialog@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIFi.c)
 *     ?InitDComp@CFilePickerController@@AEAAJXZ @ 0x1802BF5B8 (-InitDComp@CFilePickerController@@AEAAJXZ.c)
 *     ?InitEnterpriseId@CFilePickerController@@AEAAJXZ @ 0x1802BF748 (-InitEnterpriseId@CFilePickerController@@AEAAJXZ.c)
 *     ?InitializeEmptyOpenExtensionVector@CFilePickerController@@IEAAJXZ @ 0x1802BF868 (-InitializeEmptyOpenExtensionVector@CFilePickerController@@IEAAJXZ.c)
 *     ?InitializeOpenExtensionVectorFromParams@CFilePickerController@@IEAAJXZ @ 0x1802BFACC (-InitializeOpenExtensionVectorFromParams@CFilePickerController@@IEAAJXZ.c)
 *     ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ @ 0x1802BFB74 (-InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ.c)
 *     ?IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ @ 0x1802C032C (-IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ.c)
 *     ?IsPickerRestricted@CFilePickerController@@AEAA_NXZ @ 0x1802C0460 (-IsPickerRestricted@CFilePickerController@@AEAA_NXZ.c)
 *     ?_GetDefaultExtension@CFilePickerController@@AEAAJPEAPEAG@Z @ 0x1802C8B44 (-_GetDefaultExtension@CFilePickerController@@AEAAJPEAPEAG@Z.c)
 *     ?_SetFileDialogOptions@CFilePickerController@@IEAAJXZ @ 0x1802C8D24 (-_SetFileDialogOptions@CFilePickerController@@IEAAJXZ.c)
 *     ?CachedFileUpdateActivator_CreateInstance@@YAJPEAPEAUIBackgroundActivator@@@Z @ 0x1802CCD28 (-CachedFileUpdateActivator_CreateInstance@@YAJPEAPEAUIBackgroundActivator@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CFilePickerController::v_InitializePicker(CFilePickerController *this)
{
  CFilePickerController *v2; // rcx
  int DefaultExtension; // ebx
  int v4; // eax
  int v5; // eax
  HRESULT v6; // eax
  _QWORD *v7; // r14
  int v8; // ebx
  __int64 v9; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  __int64 v13; // rbx
  PCWSTR v14; // rax
  __int64 v15; // rbx
  PCWSTR v16; // rax
  unsigned __int64 v17; // rax
  HSTRING v18; // r14
  __int64 v19; // rbx
  PCWSTR v20; // rax
  __int64 v22; // [rsp+28h] [rbp-39h]
  unsigned __int16 *v23; // [rsp+38h] [rbp-29h] BYREF
  __int64 v24; // [rsp+40h] [rbp-21h]
  __int64 v25; // [rsp+48h] [rbp-19h]
  void *ppv; // [rsp+50h] [rbp-11h] BYREF
  __int64 v27[2]; // [rsp+58h] [rbp-9h] BYREF
  $D321FDA48A4D82B6F6ABB6499405B63E v28; // [rsp+68h] [rbp+7h] BYREF

  v27[1] = -2LL;
  SHGetSetSettings(&v28, 2u, 0);
  *((_BYTE *)this + 265) = (unsigned __int8)(*(_BYTE *)&v28 & 2) >> 1;
  *((_BYTE *)this + 1160) = CFilePickerController::IsPickerRestricted(v2);
  DefaultExtension = 0;
  if ( !CFilePickerController::IsFileUpdaterWithoutUI((CFilePickerController *)((char *)this - 48)) )
  {
    DefaultExtension = (*(__int64 (**)(void))(*((_QWORD *)this - 6) + 224LL))();
    if ( DefaultExtension < 0 )
      return (unsigned int)DefaultExtension;
  }
  v4 = **((_DWORD **)this + 32);
  if ( !v4 )
  {
    v6 = CFilePickerController::InitializeOpenExtensionVectorFromParams((CFilePickerController *)((char *)this - 48));
    goto LABEL_41;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    DefaultExtension = CFilePickerController::InitializeSaveExtensionVector((CFilePickerController *)((char *)this - 48));
    if ( DefaultExtension < 0 )
      return (unsigned int)DefaultExtension;
    v27[0] = 0LL;
    v7 = (_QWORD *)((char *)this + 1080);
    v8 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileSaveDialog>((_QWORD *)this + 135, v27);
    if ( v8 >= 0 )
    {
      v9 = *((_QWORD *)this + 32);
      if ( *(_QWORD *)(v9 + 80) )
      {
        v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27[0] + 216LL))(v27[0]);
      }
      else if ( !WindowsIsStringEmpty(*(HSTRING *)(v9 + 168)) )
      {
        v23 = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        v24 = -1LL;
        v25 = -1LL;
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(
                                                      *(HSTRING *)(*((_QWORD *)this + 32) + 168LL),
                                                      0LL);
        v12 = -1LL;
        do
          ++v12;
        while ( StringRawBuffer[v12] );
        v8 = _AllocStringWorker<CTCoAllocPolicy>((__int64)&v23, v11, StringRawBuffer, v12, v22, &v23);
        if ( v8 >= 0 )
        {
          v13 = *v7;
          v14 = WindowsGetStringRawBuffer(*(HSTRING *)(*((_QWORD *)this + 32) + 168LL), 0LL);
          v8 = (*(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)v13 + 120LL))(v13, v14);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      }
      CFilePickerController::InitEnterpriseId((CFilePickerController *)((char *)this - 48));
      if ( v8 >= 0 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        if ( PSGetPropertyDescriptionListFromString(
               L"prop:System.Security.EncryptionOwners",
               &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               &ppv) >= 0 )
          (*(void (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)v27[0] + 232LL))(v27[0], ppv, 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
    }
    if ( WindowsIsStringEmpty(*(HSTRING *)(*((_QWORD *)this + 32) + 144LL)) )
    {
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      v24 = -1LL;
      v25 = -1LL;
      DefaultExtension = CFilePickerController::_GetDefaultExtension((CFilePickerController *)((char *)this - 48), &v23);
      if ( DefaultExtension >= 0 && v23 )
      {
        v17 = v24;
        if ( v24 == -1 )
        {
          v17 = -1LL;
          do
            ++v17;
          while ( v23[v17] );
          v24 = v17;
        }
        if ( v17 > 1 && *v23 == 46 && v23[1] )
          DefaultExtension = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 176LL))(*v7);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    }
    else
    {
      v15 = *v7;
      v16 = WindowsGetStringRawBuffer(*(HSTRING *)(*((_QWORD *)this + 32) + 144LL), 0LL);
      DefaultExtension = (*(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)v15 + 176LL))(v15, v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v27);
    goto LABEL_42;
  }
  if ( v5 != 2 )
    return (unsigned int)-2147418113;
  if ( *((_QWORD *)this + 135) )
    DefaultExtension = CFilePickerController::InitializeEmptyOpenExtensionVector((CFilePickerController *)((char *)this - 48));
  if ( DefaultExtension >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 143);
    DefaultExtension = CachedFileUpdateActivator_CreateInstance((struct IBackgroundActivator **)this + 143);
    if ( DefaultExtension >= 0 )
    {
      v6 = IUnknown_SetSite(*((IUnknown **)this + 143), (IUnknown *)this - 6);
LABEL_41:
      DefaultExtension = v6;
LABEL_42:
      if ( DefaultExtension >= 0 )
      {
        if ( *((_QWORD *)this + 135) )
        {
          DefaultExtension = CFilePickerController::_SetFileDialogOptions((CFilePickerController *)((char *)this - 48));
          if ( DefaultExtension < 0 )
            return (unsigned int)DefaultExtension;
          v18 = *(HSTRING *)(*((_QWORD *)this + 32) + 160LL);
          if ( !WindowsIsStringEmpty(v18) )
          {
            v19 = *((_QWORD *)this + 135);
            v20 = WindowsGetStringRawBuffer(v18, 0LL);
            DefaultExtension = (*(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)v19 + 144LL))(v19, v20);
          }
        }
        if ( DefaultExtension >= 0 && IsComponentUIForWinRTPickerEnabled() )
          return (unsigned int)CFilePickerController::InitDComp((CFilePickerController *)((char *)this - 48));
      }
    }
  }
  return (unsigned int)DefaultExtension;
}
