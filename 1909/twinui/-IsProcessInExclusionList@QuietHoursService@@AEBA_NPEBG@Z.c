/*
 * XREFs of ?IsProcessInExclusionList@QuietHoursService@@AEBA_NPEBG@Z @ 0x18009FEC8
 * Callers:
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x18009F8D0 (-OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTraceProvider@@P6AXXZ@Z @ 0x18003C76C (-get@-$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTrace.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

char __fastcall QuietHoursService::IsProcessInExclusionList(QuietHoursService *this, const WCHAR *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  int StringOrdinal; // eax
  const wchar_t *v7; // rbp
  __int64 v8; // rbx
  __int64 v9; // rsi
  const wchar_t *v10; // rdx
  __int64 v11; // rcx
  const wchar_t *v12; // rdx
  TraceLoggingHProvider v14; // r10
  _BYTE v15[32]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v16[16]; // [rsp+58h] [rbp-30h] BYREF

  if ( a2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a2[v4] );
    v5 = v4;
    if ( v4 && a2[v5 - 1] == 92 )
      LODWORD(v4) = v4 - 1;
    StringOrdinal = FindStringOrdinal(0x800000u, a2, v4, L"\\", 1, 1);
    if ( StringOrdinal == -1 )
      v7 = (const wchar_t *)&a2[v5];
    else
      v7 = (const wchar_t *)&a2[StringOrdinal + 1];
    v8 = *((_QWORD *)this + 52);
    v9 = *((_QWORD *)this + 53);
    while ( v8 != v9 )
    {
      if ( *(_QWORD *)(v8 + 24) < 8uLL )
        v10 = (const wchar_t *)v8;
      else
        v10 = *(const wchar_t **)v8;
      if ( !_wcsicmp(v7, v10)
        || (*(_QWORD *)(v8 + 24) < 8uLL ? (v12 = (const wchar_t *)v8) : (v12 = *(const wchar_t **)v8),
            !_wcsicmp((const wchar_t *)a2, v12)) )
      {
        if ( *(_DWORD *)wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
                          v11,
                          (void (__cdecl *)())lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_)[1] > 5u )
        {
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, a2);
          TlgWrite(v14, &unk_180514F21, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)v15);
        }
        return 1;
      }
      v8 += 32LL;
    }
  }
  return 0;
}
