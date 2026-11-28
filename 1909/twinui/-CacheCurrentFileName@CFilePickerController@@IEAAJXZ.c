/*
 * XREFs of ?CacheCurrentFileName@CFilePickerController@@IEAAJXZ @ 0x1803437AC
 * Callers:
 *     ?GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z @ 0x1803458B0 (-GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z.c)
 *     ?OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z @ 0x18034E7C0 (-OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z.c)
 *     ?SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z @ 0x180350770 (-SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003365C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z @ 0x180338F38 (-_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z.c)
 *     ?_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z @ 0x1803396C8 (-_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z.c)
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
  size_t *v11; // rax
  CPickerController *v12; // rcx
  size_t *StringRawBuffer; // rax
  CPickerController *v14; // rcx
  unsigned __int16 *v15; // rbx
  void *v16; // rcx
  __int64 v17; // rcx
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
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x726,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_34;
  }
  v27 = 0LL;
  v5 = (*(__int64 (__fastcall **)(CFilePickerController *, GUID *, __int64 *))(*(_QWORD *)this + 168LL))(
         this,
         &GUID_2f13c006_a03a_5f69_b090_75a43e33423e,
         &v27);
  v4 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x72A,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_32;
  }
  ExtensionW = PathFindExtensionW(pszPath);
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( !ExtensionW || !*ExtensionW )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v27 + 56LL))(v27, &v26);
    v4 = v7;
    if ( v7 < 0 )
    {
      v8 = 1864LL;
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
      StringRawBuffer = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
      appended = CPickerController::_AppendExtension(v14, (const unsigned __int16 *)pszPath, StringRawBuffer, &v19);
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
  if ( !CPickerController::_DoesFileNameExtensionMatchCurrentFilter(
          (CFilePickerController *)((char *)this + 48),
          pszPath) )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v27 + 56LL))(v27, &v26);
    v4 = v7;
    if ( v7 < 0 )
    {
      v8 = 1851LL;
      goto LABEL_19;
    }
    string = 0LL;
    appended = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v27 + 48LL))(v27, 0LL, &string);
    v4 = appended;
    if ( appended < 0 )
    {
      v10 = 1855LL;
      goto LABEL_24;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    v20 = -1LL;
    v21 = -1LL;
    v11 = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
    appended = CPickerController::_AppendExtension(v12, (const unsigned __int16 *)pszPath, v11, &v19);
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
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v19,
         (__int64)pszPath,
         0xFFFFFFFFFFFFFFFFuLL);
  v4 = v7;
  if ( v7 >= 0 )
  {
LABEL_28:
    v15 = v19;
    v19 = 0LL;
    v21 = 0LL;
    v20 = 0LL;
    v16 = (void *)*((_QWORD *)this + 142);
    if ( v16 )
      CoTaskMemFree(v16);
    *((_QWORD *)this + 142) = v15;
    *((_QWORD *)this + 144) = -1LL;
    *((_QWORD *)this + 143) = -1LL;
    v4 = 0;
    goto LABEL_31;
  }
  v8 = 1844LL;
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v7);
LABEL_31:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
LABEL_32:
  v17 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
LABEL_34:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  return v4;
}
