/*
 * XREFs of ?_ActivateStore@SharingUI@@AEAAJXZ @ 0x1803AE81C
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AD9C0 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006F1A0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18009F670 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180127C18 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ @ 0x1803AE378 (-StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ.c)
 *     ?_GetDataFormatsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803AFC90 (-_GetDataFormatsQuery@SharingUI@@AEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@.c)
 *     ?_GetFileExtensionsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803AFF70 (-_GetFileExtensionsQuery@SharingUI@@AEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Window.c)
 */

__int64 __fastcall SharingUI::_ActivateStore(SharingUI *this)
{
  unsigned int v1; // ebx
  IDataTransferBroker *ptr; // rcx
  HRESULT v4; // eax
  unsigned int LastError; // esi
  unsigned int v6; // edx
  _WORD *cchStringData; // rcx
  char *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int16 v11; // r9
  _WORD *v12; // rax
  HRESULT v13; // eax
  HRESULT v14; // eax
  HRESULT DataFormatsQuery; // eax
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r9
  HRESULT v18; // eax
  const char *v19; // r9
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > storeUri; // [rsp+20h] [rbp-81h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > dataFormatQuery; // [rsp+38h] [rbp-69h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > fileExtensionsQuery; // [rsp+50h] [rbp-51h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > storeQuery; // [rsp+68h] [rbp-39h] BYREF
  _SHELLEXECUTEINFOW sei; // [rsp+80h] [rbp-21h] BYREF
  void *retaddr; // [rsp+100h] [rbp+5Fh]
  bool isLink; // [rsp+108h] [rbp+67h] BYREF

  v1 = 0;
  isLink = 0;
  ptr = this->_spSharingPlatform.ptr_;
  storeUri._cchStringData = 0LL;
  storeUri._cchStringDataCapacity = 0LL;
  dataFormatQuery._pszStringData = 0LL;
  v4 = ptr->IsSelectedItemAppLink(ptr, &isLink);
  LastError = v4;
  if ( v4 < 0 )
  {
    v6 = 383;
LABEL_28:
    wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp", v4);
    goto LABEL_29;
  }
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
         (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&storeUri._cchStringData,
         0x34uLL);
  LastError = v4;
  if ( v4 < 0 )
  {
    v6 = 384;
    goto LABEL_28;
  }
  cchStringData = (_WORD *)storeUri._cchStringData;
  v8 = (char *)L"ms-windows-store://Assoc/?referrer=sharepicker&tags=" - storeUri._cchStringData;
  v9 = 53LL;
  do
  {
    v10 = v9 - 1;
    if ( v9 == 1 )
      break;
    v11 = *(_WORD *)((char *)cchStringData + (_QWORD)v8);
    if ( !v11 )
      break;
    *cchStringData = v11;
    --v9;
    ++cchStringData;
  }
  while ( v10 );
  storeUri._cchStringDataCapacity = 52LL;
  v12 = cchStringData - 1;
  if ( v9 )
    v12 = cchStringData;
  *v12 = 0;
  if ( isLink )
  {
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&storeUri._cchStringData,
            L"shareTargetDataFormat-Uri",
            0x19uLL);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x184u,
        "shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        v13);
  }
  else
  {
    fileExtensionsQuery._cchStringData = 0LL;
    fileExtensionsQuery._cchStringDataCapacity = 0LL;
    storeQuery._pszStringData = 0LL;
    v14 = SharingUI::_GetFileExtensionsQuery(
            this,
            (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&fileExtensionsQuery._cchStringData);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x189u,
        "shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        v14);
    dataFormatQuery._cchStringData = 0LL;
    dataFormatQuery._cchStringDataCapacity = 0LL;
    fileExtensionsQuery._pszStringData = 0LL;
    DataFormatsQuery = SharingUI::_GetDataFormatsQuery(
                         this,
                         (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&dataFormatQuery._cchStringData);
    if ( DataFormatsQuery < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x18Cu,
        "shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        DataFormatsQuery);
    v16 = pszStatus;
    v17 = pszStatus;
    storeQuery._cchStringData = 0LL;
    if ( dataFormatQuery._cchStringData )
      v17 = (const unsigned __int16 *)dataFormatQuery._cchStringData;
    storeQuery._cchStringDataCapacity = 0LL;
    if ( fileExtensionsQuery._cchStringData )
      v16 = (const unsigned __int16 *)fileExtensionsQuery._cchStringData;
    *(_QWORD *)&sei.cbSize = 0LL;
    v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
            (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&storeUri._cchStringData,
            L"%s%s",
            v16,
            v17);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x18Fu,
        "shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        v18);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&storeQuery._cchStringData);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&dataFormatQuery._cchStringData);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&fileExtensionsQuery._cchStringData);
  }
  LODWORD(sei.hwnd) = 112;
  memset_0((char *)&sei.hwnd + 4, 0, 0x6CuLL);
  sei.lpParameters = (const wchar_t *)storeUri._cchStringData;
  LODWORD(sei.hInstApp) = 1;
  if ( !ShellExecuteExW((SHELLEXECUTEINFOW *)&sei.hwnd) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0x195u,
                  "shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
                  v19);
LABEL_29:
    v1 = LastError;
    goto LABEL_30;
  }
  ModernShareTelemetry::ModernShareFlow::StoreLinkActivated(&this->_modernShareFlow);
LABEL_30:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&storeUri._cchStringData);
  return v1;
}
