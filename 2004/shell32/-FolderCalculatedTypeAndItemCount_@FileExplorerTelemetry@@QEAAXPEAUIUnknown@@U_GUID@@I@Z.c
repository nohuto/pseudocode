/*
 * XREFs of ?FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@U_GUID@@I@Z @ 0x18045BB80
 * Callers:
 *     ?_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@@Z @ 0x18045E4F0 (-_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder.c)
 * Callees:
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ @ 0x180030A64 (-Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180031E3C (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_.c)
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x18003295C (--0PiiSafeShellitemParsingName@@QEAA@PEBG@Z.c)
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1800332EC (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     _tlgKeywordOn @ 0x18005F4E8 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18005FF38 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U2@U1@U2@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@434AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18045A4CC (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$07@@U2@U1@U2@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWr.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall FileExplorerTelemetry::FolderCalculatedTypeAndItemCount_(
        FileExplorerTelemetry *this,
        struct IUnknown *a2,
        struct _GUID *a3,
        int a4)
{
  const unsigned __int16 *v6; // rdx
  FileExplorerTelemetryDesktop *v7; // rcx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  _DWORD *v10; // rbx
  __int64 v11; // r8
  __int64 v12; // r9
  LPITEMIDLIST v13; // rcx
  __int64 v14; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v15; // [rsp+70h] [rbp-98h] BYREF
  __int64 v16; // [rsp+78h] [rbp-90h] BYREF
  __int64 v17; // [rsp+80h] [rbp-88h] BYREF
  __int64 v18; // [rsp+88h] [rbp-80h] BYREF
  __int64 v19; // [rsp+90h] [rbp-78h] BYREF
  __int64 v20; // [rsp+98h] [rbp-70h] BYREF
  LPITEMIDLIST ppidl; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int16 *v22; // [rsp+A8h] [rbp-60h] BYREF
  char v23; // [rsp+B0h] [rbp-58h]
  _QWORD v24[2]; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID v25; // [rsp+C8h] [rbp-40h]
  _BYTE v26[32]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-18h]
  LPVOID v28; // [rsp+100h] [rbp-8h]
  LPVOID v29; // [rsp+108h] [rbp+0h]
  LPVOID pv; // [rsp+110h] [rbp+8h]

  ppidl = 0LL;
  if ( SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v22, v6);
    v23 = 0;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v22,
      0LL);
    if ( (int)FileExplorerTelemetryDesktop::GetParsingName(v7, ppidl, &v22) >= 0 )
    {
      PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
        (PiiSafeShellitemParsingNameProperties *)v24,
        (const struct PiiSafeShellitemParsingName *)&v22,
        ppidl);
      v9 = wil::details::static_lazy<FileExplorerLogging>::get(
             v8,
             _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
      v10 = (_DWORD *)v9[1];
      if ( *v10 > 5u && tlgKeywordOn(v9[1], 0x400000000000LL) )
      {
        LODWORD(v14) = a4;
        v15 = (__int64)a3;
        v16 = v27;
        v17 = (__int64)v25;
        v18 = v24[1];
        v19 = v24[0];
        v20 = (__int64)PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&v22);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
          (__int64)v10,
          (unsigned __int8 *)dword_18061BCAA,
          v11,
          v12,
          (const WCHAR **)&v20,
          (__int64)&v19,
          (__int64)&v18,
          (const WCHAR **)&v17,
          (__int64)&v16,
          &v15,
          (__int64)&v14);
      }
      if ( pv )
        CoTaskMemFree(pv);
      if ( v29 )
        CoTaskMemFree(v29);
      if ( v28 )
        CoTaskMemFree(v28);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
      if ( v25 )
        CoTaskMemFree(v25);
    }
    if ( v22 )
      CoTaskMemFree(v22);
  }
  v13 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v13);
}
