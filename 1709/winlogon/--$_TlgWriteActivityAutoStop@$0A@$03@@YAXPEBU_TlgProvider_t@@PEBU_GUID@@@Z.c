/*
 * XREFs of ??$_TlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1400630A0
 * Callers:
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14001A8C0 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 * Callees:
 *     _TlgWrite @ 0x140007458 (_TlgWrite.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 */

TLG_STATUS __fastcall _TlgWriteActivityAutoStop<0,4>(const struct _TlgProvider_t *a1, const GUID *a2)
{
  TLG_STATUS result; // eax
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)a1 > 4u )
    return TlgWrite(a1, &unk_140081316, a2, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  return result;
}
