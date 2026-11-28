/*
 * XREFs of ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1400510CC
 * Callers:
 *     ?DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ @ 0x1400121F0 (-DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ.c)
 * Callees:
 *     _TlgWrite @ 0x140007458 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1400074F4 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 */

void __fastcall _TlgWriteActivityAutoStop<70368744177664,5>(const struct _TlgProvider_t *a1)
{
  const struct _TlgProvider_t *v1; // rcx
  const GUID *v2; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)a1 > 5u )
  {
    if ( TlgKeywordOn(a1, 0x400000000000uLL) )
      TlgWrite(v1, &unk_140080A98, v2, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
