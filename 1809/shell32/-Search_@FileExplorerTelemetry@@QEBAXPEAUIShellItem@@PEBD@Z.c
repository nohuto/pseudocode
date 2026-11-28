/*
 * XREFs of ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z @ 0x1801CA43C
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1800C3DA8 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x18002A174 (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ @ 0x18002A824 (-Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ.c)
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x18002DB04 (--0PiiSafeShellitemParsingName@@QEAA@PEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     SHGetIDListFromObject @ 0x18003FE60 (SHGetIDListFromObject.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800467B4 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _TlgKeywordOn @ 0x180046EB0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180061904 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18006B6B0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18006B6E8 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall FileExplorerTelemetry::Search_(FileExplorerTelemetry *this, IUnknown *a2, const char *a3)
{
  unsigned __int16 *v4; // rdx
  FileExplorerTelemetryDesktop *v5; // rcx
  __int64 v6; // rcx
  _QWORD *v7; // rax
  const struct _TlgProvider_t *v8; // rbx
  const WCHAR *v9; // rax
  LPITEMIDLIST v10; // rcx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-11h] BYREF
  char v13; // [rsp+40h] [rbp-9h]
  _BYTE pData[32]; // [rsp+50h] [rbp+7h] BYREF
  _BYTE v15[16]; // [rsp+70h] [rbp+27h] BYREF
  _BYTE v16[16]; // [rsp+80h] [rbp+37h] BYREF

  ppidl = 0LL;
  if ( SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&pv, v4);
    v13 = 0;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    if ( (int)FileExplorerTelemetryDesktop::GetParsingName(v5, ppidl, (unsigned __int16 **)&pv) >= 0 )
    {
      v7 = wil::details::static_lazy<FileExplorerLogging>::get(
             v6,
             (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
      v8 = (const struct _TlgProvider_t *)v7[1];
      if ( *(_DWORD *)v8 > 5u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)v7[1], 0x200000000000uLL) )
        {
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v15, a3);
          v9 = PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&pv);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, v9);
          TlgWrite(v8, &unk_1805E7BD0, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  v10 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v10);
}
