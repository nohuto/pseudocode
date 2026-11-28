/*
 * XREFs of ?CacheCurrentFileName@CFilePickerController@@IEAAJXZ @ 0x180324594
 * Callers:
 *     ?GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z @ 0x180326600 (-GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z.c)
 *     ?OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z @ 0x18032F490 (-OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z.c)
 *     ?SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z @ 0x180330FD0 (-SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z @ 0x180319C58 (-_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z.c)
 *     ?_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z @ 0x18031A40C (-_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFilePickerController::CacheCurrentFileName(CFilePickerController *this)
{
  __int64 v2; // rbx
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  LPWSTR ExtensionW; // rax
  int v7; // eax
  __int64 v8; // rdx
  int appended; // eax
  __int64 v10; // rdx
  size_t *StringRawBuffer; // rax
  CPickerController *v12; // rcx
  size_t *v13; // rax
  CPickerController *v14; // rcx
  unsigned __int16 *v15; // rbx
  void *v16; // rcx
  unsigned __int16 *v18; // [rsp+28h] [rbp-38h] BYREF
  __int64 v19; // [rsp+30h] [rbp-30h]
  __int64 v20; // [rsp+38h] [rbp-28h]
  LPCWSTR pszPath; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h]
  __int64 v23; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  char v25; // [rsp+90h] [rbp+30h] BYREF
  __int64 v26; // [rsp+98h] [rbp+38h] BYREF
  HSTRING string; // [rsp+A0h] [rbp+40h] BYREF

  pszPath = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v2 = *((_QWORD *)this + 141);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v22 = -1LL;
  v23 = -1LL;
  v3 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v2 + 128LL))(v2, &pszPath);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v5 = (*(__int64 (__fastcall **)(CFilePickerController *, GUID *, __int64 *))(*(_QWORD *)this + 168LL))(
           this,
           &GUID_2f13c006_a03a_5f69_b090_75a43e33423e,
           &v26);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x72A,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v5);
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      goto LABEL_33;
    }
    ExtensionW = PathFindExtensionW(pszPath);
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    if ( ExtensionW && *ExtensionW )
    {
      if ( CPickerController::_DoesFileNameExtensionMatchCurrentFilter(
             (CFilePickerController *)((char *)this + 48),
             pszPath) )
      {
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)&v18,
               (const unsigned __int16 *)pszPath,
               0xFFFFFFFFFFFFFFFFuLL);
        v4 = v7;
        if ( v7 < 0 )
        {
          v8 = 1844LL;
LABEL_19:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v8,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v7);
LABEL_31:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
          goto LABEL_32;
        }
LABEL_28:
        v15 = v18;
        v18 = 0LL;
        v20 = 0LL;
        v19 = 0LL;
        v16 = (void *)*((_QWORD *)this + 142);
        if ( v16 )
          CoTaskMemFree(v16);
        *((_QWORD *)this + 142) = v15;
        *((_QWORD *)this + 144) = -1LL;
        *((_QWORD *)this + 143) = -1LL;
        v4 = 0;
        goto LABEL_31;
      }
      v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v26 + 56LL))(v26, &v25);
      v4 = v7;
      if ( v7 < 0 )
      {
        v8 = 1851LL;
        goto LABEL_19;
      }
      string = 0LL;
      appended = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v26 + 48LL))(v26, 0LL, &string);
      v4 = appended;
      if ( appended < 0 )
      {
        v10 = 1855LL;
        goto LABEL_24;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      v19 = -1LL;
      v20 = -1LL;
      StringRawBuffer = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
      appended = CPickerController::_AppendExtension(v12, (const char *)pszPath, StringRawBuffer, &v18);
      v4 = appended;
      if ( appended < 0 )
      {
        v10 = 1856LL;
        goto LABEL_24;
      }
LABEL_26:
      if ( string )
        WindowsDeleteString(string);
      goto LABEL_28;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v26 + 56LL))(v26, &v25);
    v4 = v7;
    if ( v7 < 0 )
    {
      v8 = 1864LL;
      goto LABEL_19;
    }
    string = 0LL;
    appended = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v26 + 48LL))(v26, 0LL, &string);
    v4 = appended;
    if ( appended >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      v19 = -1LL;
      v20 = -1LL;
      v13 = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
      appended = CPickerController::_AppendExtension(v14, (const char *)pszPath, v13, &v18);
      v4 = appended;
      if ( appended >= 0 )
        goto LABEL_26;
      v10 = 1869LL;
    }
    else
    {
      v10 = 1868LL;
    }
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)appended);
    if ( string )
      WindowsDeleteString(string);
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x726,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v3);
LABEL_33:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  return v4;
}
