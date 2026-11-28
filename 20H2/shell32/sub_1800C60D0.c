/*
 * XREFs of sub_1800C60D0 @ 0x1800C60D0
 * Callers:
 *     sub_18003E9F0 @ 0x18003E9F0 (sub_18003E9F0.c)
 *     sub_1800C60B0 @ 0x1800C60B0 (sub_1800C60B0.c)
 *     sub_1802D9030 @ 0x1802D9030 (sub_1802D9030.c)
 *     sub_1804A8AB0 @ 0x1804A8AB0 (sub_1804A8AB0.c)
 *     sub_18052C9B0 @ 0x18052C9B0 (sub_18052C9B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_1800C60D0()
{
  int v0; // eax
  unsigned int v1; // ebx
  _NETSETUP_JOIN_STATUS v2; // ecx
  LPWSTR NameBuffer; // [rsp+20h] [rbp-28h] BYREF
  _NETSETUP_JOIN_STATUS BufferType; // [rsp+28h] [rbp-20h] BYREF

  v0 = dword_1806D73E8;
  v1 = 0;
  if ( !dword_1806D73E8 )
  {
    if ( NetGetJoinInformation(0LL, &NameBuffer, &BufferType) )
    {
      v2 = NetSetupUnknownStatus;
    }
    else
    {
      if ( NameBuffer )
        NetApiBufferFree(NameBuffer);
      v2 = BufferType;
    }
    v0 = (v2 != NetSetupDomainName) + 1;
    dword_1806D73E8 = v0;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}
