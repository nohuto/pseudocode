/*
 * XREFs of ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z @ 0x1801CCF9C
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x18006BFA8 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     _TlgCreateSz @ 0x18002D6A0 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x18002D6D8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180067DDC (_TlgWrite.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x180092FCC (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     SHGetIDListFromObject @ 0x1800A1290 (SHGetIDListFromObject.c)
 *     _TlgCreateWsz @ 0x1800B2A44 (_TlgCreateWsz.c)
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ @ 0x180102014 (-Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ.c)
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x180102840 (--0PiiSafeShellitemParsingName@@QEAA@PEBG@Z.c)
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180102B5C (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall FileExplorerTelemetry::Search_(FileExplorerTelemetry *this, IUnknown *a2, const char *a3)
{
  unsigned __int16 *v4; // rdx
  __int64 v5; // r8
  FileExplorerTelemetryDesktop *v6; // rcx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  const struct _TlgProvider_t *v9; // rbx
  const WCHAR *v10; // rax
  LPITEMIDLIST v11; // rcx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-11h] BYREF
  char v14; // [rsp+40h] [rbp-9h]
  _BYTE pData[32]; // [rsp+50h] [rbp+7h] BYREF
  _BYTE v16[16]; // [rsp+70h] [rbp+27h] BYREF
  _BYTE v17[16]; // [rsp+80h] [rbp+37h] BYREF

  ppidl = 0LL;
  if ( SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&pv, v4, v5);
    v14 = 0;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    if ( (int)FileExplorerTelemetryDesktop::GetParsingName(v6, ppidl, (unsigned __int16 **)&pv) >= 0 )
    {
      v8 = wil::details::static_lazy<FileExplorerLogging>::get(
             v7,
             (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
      v9 = (const struct _TlgProvider_t *)v8[1];
      if ( *(_DWORD *)v9 > 5u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)v8[1], 0x200000000000uLL) )
        {
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v16, a3);
          v10 = PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&pv);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, v10);
          TlgWrite(v9, &unk_1805EA4FE, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  v11 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v11);
}
