/*
 * XREFs of ?_ActivateStore@SharingUI@@AEAAJXZ @ 0x1803DAAB4
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803D9D60 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD494 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18015F4F8 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ @ 0x1803DA658 (-StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ.c)
 *     ?_GetDataFormatsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803DBEBC (-_GetDataFormatsQuery@SharingUI@@AEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@.c)
 *     ?_GetFileExtensionsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803DC17C (-_GetFileExtensionsQuery@SharingUI@@AEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Window.c)
 */

__int64 __fastcall SharingUI::_ActivateStore(SharingUI *this)
{
  unsigned int v1; // ebx
  IDataTransferBroker *ptr; // rcx
  int v4; // eax
  int LastError; // edi
  HRESULT v6; // r9d
  unsigned int v7; // edx
  __int64 v8; // rdi
  wchar_t *v9; // rax
  wchar_t *v10; // rcx
  char *v11; // rax
  __int64 v12; // rdx
  wchar_t v13; // r8
  wchar_t *v14; // rax
  HRESULT v15; // eax
  HRESULT v16; // eax
  HRESULT DataFormatsQuery; // eax
  wchar_t *v18; // r8
  wchar_t *pszStringData; // r9
  HRESULT v20; // eax
  const char *v21; // r9
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > storeUri; // [rsp+20h] [rbp-79h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > dataFormatQuery; // [rsp+38h] [rbp-61h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > fileExtensionsQuery; // [rsp+50h] [rbp-49h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > storeQuery; // [rsp+68h] [rbp-31h] BYREF
  _SHELLEXECUTEINFOW sei; // [rsp+80h] [rbp-19h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]
  bool isLink; // [rsp+100h] [rbp+67h] BYREF

  v1 = 0;
  isLink = 0;
  ptr = this->_spSharingPlatform.ptr_;
  memset(&storeUri, 0, sizeof(storeUri));
  v4 = ptr->IsSelectedItemAppLink(ptr, &isLink);
  LastError = v4;
  if ( v4 < 0 )
  {
    v6 = v4;
    v7 = 383;
LABEL_31:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      v6);
    goto LABEL_32;
  }
  v8 = 53LL;
  if ( !is_mul_ok(0x35uLL, 2uLL) )
  {
    LastError = -2147024362;
LABEL_30:
    v6 = LastError;
    v7 = 384;
    goto LABEL_31;
  }
  v9 = (wchar_t *)CoTaskMemAlloc(0x6AuLL);
  v10 = v9;
  if ( !v9 )
  {
    LastError = -2147024882;
    goto LABEL_30;
  }
  storeUri._pszStringData = v9;
  *v9 = 0;
  v11 = (char *)((char *)L"ms-windows-store://Assoc/?referrer=sharepicker&tags=" - (char *)v9);
  storeUri._cchStringDataCapacity = 53LL;
  do
  {
    v12 = v8 - 1;
    if ( v8 == 1 )
      break;
    v13 = *(wchar_t *)((char *)v10 + (_QWORD)v11);
    if ( !v13 )
      break;
    *v10 = v13;
    --v8;
    ++v10;
  }
  while ( v12 );
  storeUri._cchStringData = 52LL;
  v14 = v10 - 1;
  if ( v8 )
    v14 = v10;
  *v14 = 0;
  if ( isLink )
  {
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            &storeUri,
            L"shareTargetDataFormat-Uri",
            0x19uLL);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x184u,
        "shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        v15);
  }
  else
  {
    memset(&fileExtensionsQuery, 0, sizeof(fileExtensionsQuery));
    v16 = SharingUI::_GetFileExtensionsQuery(this, &fileExtensionsQuery);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x189u,
        "shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        v16);
    memset(&dataFormatQuery, 0, sizeof(dataFormatQuery));
    DataFormatsQuery = SharingUI::_GetDataFormatsQuery(this, &dataFormatQuery);
    if ( DataFormatsQuery < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x18Cu,
        "shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        DataFormatsQuery);
    v18 = (wchar_t *)pszStatus;
    storeQuery._pszStringData = 0LL;
    pszStringData = (wchar_t *)pszStatus;
    storeQuery._cchStringData = 0LL;
    if ( dataFormatQuery._pszStringData )
      pszStringData = dataFormatQuery._pszStringData;
    storeQuery._cchStringDataCapacity = 0LL;
    if ( fileExtensionsQuery._pszStringData )
      v18 = fileExtensionsQuery._pszStringData;
    v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
            &storeUri,
            L"%s%s",
            v18,
            pszStringData,
            storeUri._pszStringData,
            storeUri._cchStringData,
            storeUri._cchStringDataCapacity);
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x18Fu,
        "shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        v20);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&storeQuery);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&dataFormatQuery);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&fileExtensionsQuery);
  }
  sei.cbSize = 112;
  memset_0(&sei.fMask, 0, 0x6CuLL);
  sei.lpFile = storeUri._pszStringData;
  sei.nShow = 1;
  if ( !ShellExecuteExW(&sei) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0x195u,
                  "shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
                  v21);
LABEL_32:
    v1 = LastError;
    goto LABEL_33;
  }
  ModernShareTelemetry::ModernShareFlow::StoreLinkActivated(&this->_modernShareFlow);
LABEL_33:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&storeUri);
  return v1;
}
