/*
 * XREFs of ?FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@U_GUID@@I@Z @ 0x180437A8C
 * Callers:
 *     ?_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@@Z @ 0x18043A22C (-_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder.c)
 * Callees:
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x18002A174 (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ @ 0x18002A824 (-Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002A978 (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_.c)
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x18002DB04 (--0PiiSafeShellitemParsingName@@QEAA@PEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     SHGetIDListFromObject @ 0x18003FE60 (SHGetIDListFromObject.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800467B4 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _TlgKeywordOn @ 0x180046EB0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180061904 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18006B6E8 (_TlgCreateWsz.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall FileExplorerTelemetry::FolderCalculatedTypeAndItemCount_(
        FileExplorerTelemetry *this,
        struct IUnknown *a2,
        struct _GUID *a3,
        int a4)
{
  unsigned __int16 *v5; // rdx
  FileExplorerTelemetryDesktop *v6; // rcx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  const struct _TlgProvider_t *v9; // rbx
  const WCHAR *v10; // rax
  int v11; // r10d
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v13; // [rsp+40h] [rbp-C8h] BYREF
  char v14; // [rsp+48h] [rbp-C0h]
  _BYTE v15[8]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A8h] BYREF
  LPCWSTR pwsz; // [rsp+68h] [rbp-A0h]
  _BYTE v18[32]; // [rsp+70h] [rbp-98h] BYREF
  char v19; // [rsp+90h] [rbp-78h] BYREF
  LPVOID v20; // [rsp+A0h] [rbp-68h]
  LPVOID v21; // [rsp+A8h] [rbp-60h]
  LPVOID pv; // [rsp+B0h] [rbp-58h]
  _BYTE pData[32]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v24[16]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE *v25; // [rsp+F8h] [rbp-10h]
  int v26; // [rsp+100h] [rbp-8h]
  int v27; // [rsp+104h] [rbp-4h]
  __int64 *v28; // [rsp+108h] [rbp+0h]
  int v29; // [rsp+110h] [rbp+8h]
  int v30; // [rsp+114h] [rbp+Ch]
  _BYTE v31[16]; // [rsp+118h] [rbp+10h] BYREF
  char *v32; // [rsp+128h] [rbp+20h]
  int v33; // [rsp+130h] [rbp+28h]
  int v34; // [rsp+134h] [rbp+2Ch]
  struct _GUID *v35; // [rsp+138h] [rbp+30h]
  int v36; // [rsp+140h] [rbp+38h]
  int v37; // [rsp+144h] [rbp+3Ch]
  int *v38; // [rsp+148h] [rbp+40h]
  int v39; // [rsp+150h] [rbp+48h]
  int v40; // [rsp+154h] [rbp+4Ch]
  int v41; // [rsp+190h] [rbp+88h] BYREF

  v41 = a4;
  if ( SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v13, v5);
    v14 = 0;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v13,
      0LL);
    if ( (int)FileExplorerTelemetryDesktop::GetParsingName(v6, ppidl, &v13) >= 0 )
    {
      PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
        (PiiSafeShellitemParsingNameProperties *)v15,
        (const struct PiiSafeShellitemParsingName *)&v13,
        ppidl);
      v8 = wil::details::static_lazy<FileExplorerLogging>::get(
             v7,
             (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
      v9 = (const struct _TlgProvider_t *)v8[1];
      if ( *(_DWORD *)v9 > 5u && TlgKeywordOn((TraceLoggingHProvider)v8[1], 0x400000000000uLL) )
      {
        v10 = PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&v13);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, v10);
        v27 = 0;
        v30 = 0;
        v25 = v15;
        v26 = 8;
        v28 = &v16;
        v29 = 8;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, pwsz);
        v34 = 0;
        v37 = 0;
        v40 = 0;
        v38 = &v41;
        v32 = &v19;
        v33 = v11;
        v35 = a3;
        v36 = 16;
        v39 = 4;
        TlgWrite(v9, &unk_1805EEC2E, 0LL, 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( pv )
        CoTaskMemFree(pv);
      if ( v21 )
        CoTaskMemFree(v21);
      if ( v20 )
        CoTaskMemFree(v20);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
      if ( pwsz )
        CoTaskMemFree((LPVOID)pwsz);
    }
    if ( v13 )
      CoTaskMemFree(v13);
  }
}
