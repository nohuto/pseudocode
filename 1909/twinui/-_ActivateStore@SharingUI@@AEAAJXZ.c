/*
 * XREFs of ?_ActivateStore@SharingUI@@AEAAJXZ @ 0x1803AD7FC
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AC9A0 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800341C4 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180095A00 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801121B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801289B8 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ @ 0x1803AD358 (-StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ.c)
 *     ?_GetDataFormatsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803AEC70 (-_GetDataFormatsQuery@SharingUI@@AEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@.c)
 *     ?_GetFileExtensionsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803AEF50 (-_GetFileExtensionsQuery@SharingUI@@AEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Window.c)
 */

__int64 __fastcall SharingUI::_ActivateStore(SharingUI *this)
{
  unsigned int v1; // ebx
  __int64 v3; // rcx
  int v4; // eax
  unsigned int LastError; // esi
  __int64 v6; // rdx
  WCHAR *v7; // rcx
  char *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  WCHAR v11; // r9
  WCHAR *v12; // rax
  int v13; // eax
  int FileExtensionsQuery; // eax
  int DataFormatsQuery; // eax
  const WCHAR *v16; // r8
  const WCHAR *v17; // r9
  int v18; // eax
  const char *v19; // r9
  const WCHAR *v21; // [rsp+28h] [rbp-79h] BYREF
  __int64 v22; // [rsp+30h] [rbp-71h]
  __int64 v23; // [rsp+38h] [rbp-69h]
  _QWORD v24[3]; // [rsp+40h] [rbp-61h] BYREF
  _QWORD v25[3]; // [rsp+58h] [rbp-49h] BYREF
  _QWORD v26[3]; // [rsp+70h] [rbp-31h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+88h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]
  char v29; // [rsp+108h] [rbp+67h] BYREF

  v1 = 0;
  v29 = 0;
  v3 = *((_QWORD *)this + 27);
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v3 + 104LL))(v3, &v29);
  LastError = v4;
  if ( v4 < 0 )
  {
    v6 = 383LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_29;
  }
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
         (__int64)&v21,
         0x34uLL);
  LastError = v4;
  if ( v4 < 0 )
  {
    v6 = 384LL;
    goto LABEL_28;
  }
  v7 = (WCHAR *)v21;
  v8 = (char *)((char *)L"ms-windows-store://Assoc/?referrer=sharepicker&tags=" - (char *)v21);
  v9 = 53LL;
  do
  {
    v10 = v9 - 1;
    if ( v9 == 1 )
      break;
    v11 = *(WCHAR *)((char *)v7 + (_QWORD)v8);
    if ( !v11 )
      break;
    *v7 = v11;
    --v9;
    ++v7;
  }
  while ( v10 );
  v22 = 52LL;
  v12 = v7 - 1;
  if ( v9 )
    v12 = v7;
  *v12 = 0;
  if ( v29 )
  {
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            (__int64 *)&v21,
            (char *)L"shareTargetDataFormat-Uri",
            0x19uLL);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x184,
        (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)v13);
  }
  else
  {
    memset(v25, 0, sizeof(v25));
    FileExtensionsQuery = SharingUI::_GetFileExtensionsQuery(this, v25);
    if ( FileExtensionsQuery < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x189,
        (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)FileExtensionsQuery);
    memset(v24, 0, sizeof(v24));
    DataFormatsQuery = SharingUI::_GetDataFormatsQuery(this, v24);
    if ( DataFormatsQuery < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x18C,
        (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)DataFormatsQuery);
    v16 = &pszDefault;
    v17 = &pszDefault;
    v26[0] = 0LL;
    if ( v24[0] )
      v17 = (const WCHAR *)v24[0];
    v26[1] = 0LL;
    if ( v25[0] )
      v16 = (const WCHAR *)v25[0];
    v26[2] = 0LL;
    v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
            &v21,
            L"%s%s",
            v16,
            v17);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x18F,
        (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)v18);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
  }
  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.lpFile = v21;
  pExecInfo.nShow = 1;
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x195,
                  (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
                  v19);
LABEL_29:
    v1 = LastError;
    goto LABEL_30;
  }
  ModernShareTelemetry::ModernShareFlow::StoreLinkActivated((SharingUI *)((char *)this + 624));
LABEL_30:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  return v1;
}
