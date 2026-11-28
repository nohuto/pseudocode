/*
 * XREFs of ??$_TlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x140075398
 * Callers:
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14000E410 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     _TlgWrite @ 0x140058F34 (_TlgWrite.c)
 */

TLG_STATUS __fastcall _TlgWriteActivityAutoStop<0,4>(const struct _TlgProvider_t *a1, const GUID *a2)
{
  TLG_STATUS result; // eax
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)a1 > 4u )
    return TlgWrite(a1, &unk_14009B60B, a2, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  return result;
}
