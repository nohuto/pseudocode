/*
 * XREFs of ?CacheCurrentFileName@CFilePickerController@@IEAAJXZ @ 0x1802BB698
 * Callers:
 *     ?GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z @ 0x1802BD580 (-GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z.c)
 *     ?OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z @ 0x1802C5CC0 (-OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z.c)
 *     ?SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z @ 0x1802C77E0 (-SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z @ 0x1802B1614 (-_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z.c)
 *     ?_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z @ 0x1802B1D74 (-_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFilePickerController::CacheCurrentFileName(CFilePickerController *this)
{
  __int64 v2; // rbx
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  LPWSTR ExtensionW; // rax
  __int64 v7; // r9
  int v8; // eax
  __int64 v9; // rdx
  int appended; // eax
  __int64 v11; // rdx
  size_t *StringRawBuffer; // rax
  CPickerController *v13; // rcx
  size_t *v14; // rax
  CPickerController *v15; // rcx
  unsigned __int16 *v16; // rbx
  void *v17; // rcx
  unsigned __int16 *v19; // [rsp+28h] [rbp-38h] BYREF
  __int64 v20; // [rsp+30h] [rbp-30h]
  __int64 v21; // [rsp+38h] [rbp-28h]
  LPCWSTR pszPath; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+48h] [rbp-18h]
  __int64 v24; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  char v26; // [rsp+90h] [rbp+30h] BYREF
  __int64 v27; // [rsp+98h] [rbp+38h] BYREF
  HSTRING string; // [rsp+A0h] [rbp+40h] BYREF

  pszPath = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v2 = *((_QWORD *)this + 141);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v23 = -1LL;
  v24 = -1LL;
  v3 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v2 + 128LL))(v2, &pszPath);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v5 = (*(__int64 (__fastcall **)(CFilePickerController *, GUID *, __int64 *))(*(_QWORD *)this + 168LL))(
           this,
           &GUID_2f13c006_a03a_5f69_b090_75a43e33423e,
           &v27);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1836LL,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v5);
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      goto LABEL_33;
    }
    ExtensionW = PathFindExtensionW(pszPath);
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    if ( ExtensionW && *ExtensionW )
    {
      if ( CPickerController::_DoesFileNameExtensionMatchCurrentFilter(
             (CFilePickerController *)((char *)this + 48),
             pszPath) )
      {
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &v19,
               (__int64)pszPath,
               0xFFFFFFFFFFFFFFFFuLL,
               v7);
        v4 = v8;
        if ( v8 < 0 )
        {
          v9 = 1846LL;
LABEL_19:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v9,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v8);
LABEL_31:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
          goto LABEL_32;
        }
LABEL_28:
        v16 = v19;
        v19 = 0LL;
        v21 = 0LL;
        v20 = 0LL;
        v17 = (void *)*((_QWORD *)this + 142);
        if ( v17 )
          CoTaskMemFree(v17);
        *((_QWORD *)this + 142) = v16;
        *((_QWORD *)this + 144) = -1LL;
        *((_QWORD *)this + 143) = -1LL;
        v4 = 0;
        goto LABEL_31;
      }
      v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v27 + 56LL))(v27, &v26);
      v4 = v8;
      if ( v8 < 0 )
      {
        v9 = 1853LL;
        goto LABEL_19;
      }
      string = 0LL;
      appended = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v27 + 48LL))(v27, 0LL, &string);
      v4 = appended;
      if ( appended < 0 )
      {
        v11 = 1857LL;
        goto LABEL_24;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      v20 = -1LL;
      v21 = -1LL;
      StringRawBuffer = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
      appended = CPickerController::_AppendExtension(v13, (const unsigned __int16 *)pszPath, StringRawBuffer, &v19);
      v4 = appended;
      if ( appended < 0 )
      {
        v11 = 1858LL;
        goto LABEL_24;
      }
LABEL_26:
      if ( string )
        WindowsDeleteString(string);
      goto LABEL_28;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v27 + 56LL))(v27, &v26);
    v4 = v8;
    if ( v8 < 0 )
    {
      v9 = 1866LL;
      goto LABEL_19;
    }
    string = 0LL;
    appended = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v27 + 48LL))(v27, 0LL, &string);
    v4 = appended;
    if ( appended >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      v20 = -1LL;
      v21 = -1LL;
      v14 = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
      appended = CPickerController::_AppendExtension(v15, (const unsigned __int16 *)pszPath, v14, &v19);
      v4 = appended;
      if ( appended >= 0 )
        goto LABEL_26;
      v11 = 1871LL;
    }
    else
    {
      v11 = 1870LL;
    }
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)appended);
    if ( string )
      WindowsDeleteString(string);
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1832LL,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v3);
LABEL_33:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  return v4;
}
