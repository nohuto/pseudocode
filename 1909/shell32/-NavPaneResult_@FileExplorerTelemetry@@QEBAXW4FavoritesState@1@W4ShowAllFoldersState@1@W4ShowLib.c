/*
 * XREFs of ?NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803F620C
 * Callers:
 *     ??$NavPaneResult@W4FavoritesState@FileExplorerTelemetry@@AEAW4ShowAllFoldersState@2@AEAW4ShowLibrariesState@2@AEAW4ExpandToOpenFolderState@2@AEB_NAEAJAEAV?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@FileExplorerTelemetry@@SAX$$QEAW4FavoritesState@0@AEAW4ShowAllFoldersState@0@AEAW4ShowLibrariesState@0@AEAW4ExpandToOpenFolderState@0@AEB_NAEAJAEAV?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@Z @ 0x1803F4F64 (--$NavPaneResult@W4FavoritesState@FileExplorerTelemetry@@AEAW4ShowAllFoldersState@2@AEAW4ShowLib.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18002D6D8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180067DDC (_TlgWrite.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x180092FCC (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     _TlgCreateWsz @ 0x1800B2A44 (_TlgCreateWsz.c)
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ @ 0x180102014 (-Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ.c)
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x180102840 (--0PiiSafeShellitemParsingName@@QEAA@PEBG@Z.c)
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180102B5C (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall FileExplorerTelemetry::NavPaneResult_(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        char a4,
        char a5,
        char a6,
        char a7,
        struct _ITEMIDLIST_ABSOLUTE *a8)
{
  struct _ITEMIDLIST_ABSOLUTE *v8; // rbx
  char v10; // si
  char v11; // r14
  FileExplorerTelemetryDesktop *v12; // rcx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  const struct _TlgProvider_t *v15; // rbx
  char DriveTypeW; // di
  const WCHAR *v17; // rax
  char v18; // [rsp+38h] [rbp-D0h] BYREF
  char v19; // [rsp+39h] [rbp-CFh] BYREF
  char v20; // [rsp+3Ah] [rbp-CEh] BYREF
  char v21; // [rsp+3Bh] [rbp-CDh] BYREF
  char v22; // [rsp+3Ch] [rbp-CCh] BYREF
  char v23; // [rsp+3Dh] [rbp-CBh] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C8h] BYREF
  char v25; // [rsp+48h] [rbp-C0h]
  _BYTE pData[32]; // [rsp+58h] [rbp-B0h] BYREF
  char *v27; // [rsp+78h] [rbp-90h]
  __int64 v28; // [rsp+80h] [rbp-88h]
  char *v29; // [rsp+88h] [rbp-80h]
  __int64 v30; // [rsp+90h] [rbp-78h]
  char *v31; // [rsp+98h] [rbp-70h]
  __int64 v32; // [rsp+A0h] [rbp-68h]
  char *v33; // [rsp+A8h] [rbp-60h]
  __int64 v34; // [rsp+B0h] [rbp-58h]
  char *v35; // [rsp+B8h] [rbp-50h]
  __int64 v36; // [rsp+C0h] [rbp-48h]
  char *v37; // [rsp+C8h] [rbp-40h]
  __int64 v38; // [rsp+D0h] [rbp-38h]
  char *v39; // [rsp+D8h] [rbp-30h]
  __int64 v40; // [rsp+E0h] [rbp-28h]
  _BYTE v41[16]; // [rsp+E8h] [rbp-20h] BYREF
  WCHAR pszPath[264]; // [rsp+F8h] [rbp-10h] BYREF

  v8 = a8;
  v10 = a3;
  v11 = (char)a2;
  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&pv, a2, a3);
  v25 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  if ( (int)FileExplorerTelemetryDesktop::GetParsingName(v12, (const ITEMIDLIST *)v8, (unsigned __int16 **)&pv) >= 0 )
  {
    v14 = wil::details::static_lazy<FileExplorerLogging>::get(
            v13,
            (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    v15 = (const struct _TlgProvider_t *)v14[1];
    if ( *(_DWORD *)v15 > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)v14[1], 0x200000000000uLL) )
      {
        v27 = &v18;
        v20 = a4;
        v29 = &v19;
        v18 = v11;
        v31 = &v20;
        DriveTypeW = 0;
        v21 = a5;
        v33 = &v21;
        v22 = a6;
        v35 = &v22;
        v28 = 1LL;
        v19 = v10;
        v30 = 1LL;
        v32 = 1LL;
        v34 = 1LL;
        v36 = 1LL;
        pszPath[0] = 0;
        if ( (int)StringCchCopyW((char *)pszPath, 260LL, (char *)pv) >= 0 && PathStripToRootW(pszPath) )
          DriveTypeW = GetDriveTypeW(pszPath);
        v23 = DriveTypeW;
        v37 = &v23;
        v38 = 1LL;
        v39 = &a7;
        v40 = 4LL;
        v17 = PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&pv);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, v17);
        TlgWrite(v15, &unk_1805F1002, 0LL, 0LL, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  if ( pv )
    CoTaskMemFree(pv);
}
