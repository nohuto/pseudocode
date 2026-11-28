/*
 * XREFs of ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@1@@Z @ 0x180101D90
 * Callers:
 *     ??$FolderViewModeAndImageSize@AEAPEAU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEAGAEAHPEAGAEAHAEBW4DateViewFormat@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAXAEAPEAU_ITEMIDLIST_ABSOLUTE@@$$QEAW4FOLDERVIEWMODE@@$$QEAI$$QEAPEAGAEAH34AEBW4DateViewFormat@0@@Z @ 0x18005E218 (--$FolderViewModeAndImageSize@AEAPEAU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEAGAEAHPEAGAEAHAE.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18002D6D8 (_TlgKeywordOn.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _TlgWrite @ 0x180067DDC (_TlgWrite.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x180092FCC (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _TlgCreateWsz @ 0x1800B2A44 (_TlgCreateWsz.c)
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ @ 0x180102014 (-Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801021B0 (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_.c)
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x180102840 (--0PiiSafeShellitemParsingName@@QEAA@PEBG@Z.c)
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180102B5C (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall FileExplorerTelemetry::FolderViewModeAndImageSize_(
        __int64 a1,
        const unsigned __int16 *a2,
        int a3,
        int a4,
        LPCWSTR a5,
        char a6,
        LPCWSTR a7,
        char a8,
        int a9)
{
  const WCHAR *v9; // rsi
  const WCHAR *v10; // r14
  FileExplorerTelemetryDesktop *v13; // rcx
  __int64 v14; // rcx
  _QWORD *v15; // rax
  const struct _TlgProvider_t *v16; // rbx
  const WCHAR *v17; // rax
  int v18; // r11d
  int v19; // r10d
  int v20; // r10d
  int v21; // r11d
  int v22; // [rsp+38h] [rbp-D0h] BYREF
  int v23; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v24; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 *v25; // [rsp+48h] [rbp-C0h] BYREF
  char v26; // [rsp+50h] [rbp-B8h]
  _BYTE v27[8]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A8h] BYREF
  LPCWSTR pwsz; // [rsp+68h] [rbp-A0h]
  _BYTE v30[32]; // [rsp+70h] [rbp-98h] BYREF
  char v31; // [rsp+90h] [rbp-78h] BYREF
  LPVOID pv; // [rsp+A0h] [rbp-68h]
  LPVOID v33; // [rsp+A8h] [rbp-60h]
  LPVOID v34; // [rsp+B0h] [rbp-58h]
  _BYTE pData[32]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v36[16]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE *v37; // [rsp+F8h] [rbp-10h]
  int v38; // [rsp+100h] [rbp-8h]
  int v39; // [rsp+104h] [rbp-4h]
  __int64 *v40; // [rsp+108h] [rbp+0h]
  int v41; // [rsp+110h] [rbp+8h]
  int v42; // [rsp+114h] [rbp+Ch]
  _BYTE v43[16]; // [rsp+118h] [rbp+10h] BYREF
  char *v44; // [rsp+128h] [rbp+20h]
  int v45; // [rsp+130h] [rbp+28h]
  int v46; // [rsp+134h] [rbp+2Ch]
  int *v47; // [rsp+138h] [rbp+30h]
  int v48; // [rsp+140h] [rbp+38h]
  int v49; // [rsp+144h] [rbp+3Ch]
  int *v50; // [rsp+148h] [rbp+40h]
  int v51; // [rsp+150h] [rbp+48h]
  int v52; // [rsp+154h] [rbp+4Ch]
  _BYTE v53[16]; // [rsp+158h] [rbp+50h] BYREF
  char *v54; // [rsp+168h] [rbp+60h]
  int v55; // [rsp+170h] [rbp+68h]
  int v56; // [rsp+174h] [rbp+6Ch]
  _BYTE v57[16]; // [rsp+178h] [rbp+70h] BYREF
  char *v58; // [rsp+188h] [rbp+80h]
  int v59; // [rsp+190h] [rbp+88h]
  int v60; // [rsp+194h] [rbp+8Ch]
  int *v61; // [rsp+198h] [rbp+90h]
  int v62; // [rsp+1A0h] [rbp+98h]
  int v63; // [rsp+1A4h] [rbp+9Ch]
  __int64 *v64; // [rsp+1A8h] [rbp+A0h]
  int v65; // [rsp+1B0h] [rbp+A8h]
  int v66; // [rsp+1B4h] [rbp+ACh]
  int v67; // [rsp+200h] [rbp+F8h] BYREF

  v67 = a4;
  v9 = a5;
  v10 = a7;
  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v25, a2);
  v26 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&v25,
    0LL);
  if ( FileExplorerTelemetryDesktop::GetParsingName(v13, (const struct _ITEMIDLIST_ABSOLUTE *)a2, &v25) >= 0 )
  {
    PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
      (PiiSafeShellitemParsingNameProperties *)v27,
      (const struct PiiSafeShellitemParsingName *)&v25,
      (const struct _ITEMIDLIST_ABSOLUTE *)a2);
    v15 = wil::details::static_lazy<FileExplorerLogging>::get(
            v14,
            (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    v16 = (const struct _TlgProvider_t *)v15[1];
    if ( *(_DWORD *)v16 > 5u && TlgKeywordOn((TraceLoggingHProvider)v15[1], 0x400000000000uLL) )
    {
      v17 = PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&v25);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v36, v17);
      v39 = 0;
      v42 = 0;
      v37 = v27;
      v38 = 8;
      v40 = &v28;
      v41 = 8;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, pwsz);
      v46 = 0;
      v49 = 0;
      v52 = 0;
      v47 = &v22;
      v44 = &v31;
      v50 = &v67;
      v45 = v18;
      v22 = a3;
      v48 = v18 - 4;
      v51 = v18 - 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, v9);
      v56 = 0;
      v54 = &a6;
      v55 = v19;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, v10);
      v60 = 0;
      v63 = 0;
      v66 = 0;
      v23 = a9;
      v61 = &v23;
      v64 = &v24;
      v58 = &a8;
      v59 = v20;
      v62 = v20;
      v24 = 0x1000000LL;
      v65 = v21;
      TlgWrite(v16, &unk_1805EA9D9, 0LL, 0LL, 0xFu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v34 )
      CoTaskMemFree(v34);
    if ( v33 )
      CoTaskMemFree(v33);
    if ( pv )
      CoTaskMemFree(pv);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
    if ( pwsz )
      CoTaskMemFree((LPVOID)pwsz);
  }
  if ( v25 )
    CoTaskMemFree(v25);
}
