/*
 * XREFs of ?_CopyLegacyResources@NotesManager@@CAJXZ @ 0x1802FA190
 * Callers:
 *     _lambda_219516c374f97c47c7706946b49a4ba0_::operator() @ 0x1802DEC1C (_lambda_219516c374f97c47c7706946b49a4ba0_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180046C88 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089264 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1CopyLegacyResources@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DDAEC (--1CopyLegacyResources@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@CopyLegacyResources@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802E4DC8 (-StartActivity@CopyLegacyResources@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall NotesManager::_CopyLegacyResources(__int64 a1, __int64 a2, bool a3)
{
  int v3; // eax
  unsigned int LastError; // ebx
  HRESULT v5; // eax
  int v6; // eax
  HRESULT v7; // eax
  HRESULT v8; // eax
  const char *v9; // r9
  unsigned int v10; // edx
  HRESULT v11; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > localAppDataDirectory; // [rsp+30h] [rbp-D8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appDataDirectory; // [rsp+48h] [rbp-C0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > newFile; // [rsp+60h] [rbp-A8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > oldFile; // [rsp+78h] [rbp-90h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > newFileDirectoryPath; // [rsp+90h] [rbp-78h] BYREF
  __int64 v18; // [rsp+A8h] [rbp-60h]
  NotesManagerTraceLogging::CopyLegacyResources activity; // [rsp+B0h] [rbp-58h] BYREF
  void *retaddr; // [rsp+210h] [rbp+108h]

  activity.__vftable = (NotesManagerTraceLogging::CopyLegacyResources_vtbl *)-2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "CopyLegacyResources",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)NotesManagerTraceLogging::CopyLegacyResources::`vftable';
  NotesManagerTraceLogging::CopyLegacyResources::StartActivity((NotesManagerTraceLogging::CopyLegacyResources *)&activity.m_callbackHolder);
  appDataDirectory._cchStringData = 0LL;
  appDataDirectory._cchStringDataCapacity = 0LL;
  newFile._pszStringData = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appDataDirectory._cchStringData);
  appDataDirectory._cchStringDataCapacity = -1LL;
  newFile._pszStringData = (wchar_t *)-1LL;
  v3 = SHGetKnownFolderPath(&FOLDERID_RoamingAppData, 0, 0LL, (PWSTR *)&appDataDirectory._cchStringData);
  LastError = v3;
  if ( v3 >= 0 )
  {
    oldFile._cchStringData = 0LL;
    oldFile._cchStringDataCapacity = 0LL;
    newFileDirectoryPath._pszStringData = 0LL;
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&oldFile._cchStringData,
           (wchar_t *)L"%s%s%s",
           appDataDirectory._cchStringData,
           L"\\Microsoft\\Sticky Notes\\",
           L"StickyNotes.snt");
    LastError = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xFD7u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v5);
LABEL_23:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&oldFile._cchStringData);
      goto LABEL_24;
    }
    localAppDataDirectory._cchStringData = 0LL;
    localAppDataDirectory._cchStringDataCapacity = 0LL;
    appDataDirectory._pszStringData = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&localAppDataDirectory._cchStringData);
    localAppDataDirectory._cchStringDataCapacity = -1LL;
    appDataDirectory._pszStringData = (wchar_t *)-1LL;
    v6 = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, (PWSTR *)&localAppDataDirectory._cchStringData);
    LastError = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xFDAu,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v6);
LABEL_22:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&localAppDataDirectory._cchStringData);
      goto LABEL_23;
    }
    newFile._cchStringData = 0LL;
    newFile._cchStringDataCapacity = 0LL;
    oldFile._pszStringData = 0LL;
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&newFile._cchStringData,
           (wchar_t *)L"%s%s%s",
           localAppDataDirectory._cchStringData,
           L"\\Packages\\Microsoft.MicrosoftStickyNotes_8wekyb3d8bbwe\\LocalState\\Legacy\\",
           L"ThresholdNotes.snt");
    LastError = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xFDDu,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v7);
LABEL_21:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&newFile._cchStringData);
      goto LABEL_22;
    }
    if ( !PathFileExistsW((LPCWSTR)oldFile._cchStringData) || PathFileExistsW((LPCWSTR)newFile._cchStringData) )
    {
      LastError = 0;
      goto LABEL_21;
    }
    newFileDirectoryPath._cchStringData = 0LL;
    newFileDirectoryPath._cchStringDataCapacity = 0LL;
    v18 = 0LL;
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&newFileDirectoryPath._cchStringData,
           (wchar_t *)L"%s%s",
           localAppDataDirectory._cchStringData,
           L"\\Packages\\Microsoft.MicrosoftStickyNotes_8wekyb3d8bbwe\\LocalState\\Legacy\\");
    LastError = v8;
    if ( v8 >= 0 )
    {
      if ( SHCreateDirectoryExW(0LL, (LPCWSTR)newFileDirectoryPath._cchStringData, 0LL) )
      {
        v10 = 4068;
      }
      else
      {
        if ( !CopyFileExW((LPCWSTR)oldFile._cchStringData, (LPCWSTR)newFile._cchStringData, 0LL, 0LL, 0LL, 0) )
        {
          wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
            v11);
          LastError = 0;
          goto LABEL_19;
        }
        v10 = 4069;
      }
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    v10,
                    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v9);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xFE3u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v8);
    }
LABEL_19:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&newFileDirectoryPath._cchStringData);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0xFD4u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v3);
LABEL_24:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&appDataDirectory._cchStringData);
  NotesManagerTraceLogging::CopyLegacyResources::~CopyLegacyResources((NotesManagerTraceLogging::CopyLegacyResources *)&activity.m_callbackHolder);
  return LastError;
}
