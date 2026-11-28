/*
 * XREFs of ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z @ 0x1801858C4
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180079C28 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     _TlgCreateSz @ 0x18004F010 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004F040 (_TlgCreateWsz.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18005B154 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _TlgKeywordOn @ 0x18005C140 (_TlgKeywordOn.c)
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ @ 0x18008F468 (-Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ.c)
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x18008F48C (--0PiiSafeShellitemParsingName@@QEAA@PEBG@Z.c)
 *     _TlgWrite @ 0x180090EEC (_TlgWrite.c)
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1800913AC (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@@Z @ 0x180178ED4 (--0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@@Z.c)
 *     ?GetCorrelationId@PiiSafeShellitemParsingNameEvent@@QEAAPEBGXZ @ 0x18017D678 (-GetCorrelationId@PiiSafeShellitemParsingNameEvent@@QEAAPEBGXZ.c)
 */

void __fastcall FileExplorerTelemetry::Search_(FileExplorerTelemetry *this, IUnknown *a2, const char *a3)
{
  unsigned __int16 *v4; // rdx
  __int64 v5; // r8
  FileExplorerTelemetryDesktop *v6; // rcx
  __int64 v7; // rcx
  LPVOID v8; // rax
  __int64 v9; // rcx
  const struct _TlgProvider_t *v10; // rdi
  const WCHAR *v11; // rax
  WCHAR *v12; // rbx
  const WCHAR *CorrelationId; // rax
  LPVOID v14; // rax
  const struct _TlgProvider_t *v15; // rdi
  const WCHAR *v16; // rax
  LPITEMIDLIST v17; // rcx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR pwsz; // [rsp+38h] [rbp-C8h] BYREF
  char v20; // [rsp+40h] [rbp-C0h]
  _BYTE v21[112]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE pData[32]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v23[16]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v24[16]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v25[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v26[16]; // [rsp+110h] [rbp+10h] BYREF

  ppidl = 0LL;
  if ( SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&pwsz, v4, v5);
    v20 = 0;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&pwsz,
      0LL);
    if ( (int)FileExplorerTelemetryDesktop::GetParsingName(v6, ppidl, (unsigned __int16 **)&pwsz) < 0 )
    {
      v12 = (WCHAR *)pwsz;
    }
    else
    {
      PiiSafeShellitemParsingNameEvent::PiiSafeShellitemParsingNameEvent(
        (PiiSafeShellitemParsingNameEvent *)v21,
        (struct PiiSafeShellitemParsingName *)&pwsz);
      v8 = wil::details::static_lazy<FileExplorerLogging>::get(
             v7,
             (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
      v10 = (const struct _TlgProvider_t *)*((_QWORD *)v8 + 1);
      if ( *(_DWORD *)v10 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x200000000000uLL) )
      {
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v23, a3);
        v11 = PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&pwsz);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, v11);
        v12 = (WCHAR *)pwsz;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, pwsz);
        CorrelationId = PiiSafeShellitemParsingNameEvent::GetCorrelationId((PiiSafeShellitemParsingNameEvent *)v21);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, CorrelationId);
        TlgWrite(v10, &unk_18056F256, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      else
      {
        v12 = (WCHAR *)pwsz;
      }
      if ( v21[1] )
      {
        v14 = wil::details::static_lazy<FileExplorerLogging>::get(
                v9,
                (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
        v15 = (const struct _TlgProvider_t *)*((_QWORD *)v14 + 1);
        if ( *(_DWORD *)v15 > 5u )
        {
          if ( TlgKeywordOn(*((TraceLoggingHProvider *)v14 + 1), 0x200000000000uLL) )
          {
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, v12);
            v16 = PiiSafeShellitemParsingNameEvent::GetCorrelationId((PiiSafeShellitemParsingNameEvent *)v21);
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, v16);
            TlgWrite(v15, &unk_18056F1CD, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
    }
    if ( v12 )
      CoTaskMemFree(v12);
  }
  v17 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v17);
}
