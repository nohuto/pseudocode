/*
 * XREFs of IPSecGetTruncatedHashLenFromAuthInfo @ 0x1C024BDA0
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C01840A0 (IpSecEspAuthCompleteInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetTruncatedHashLenFromAuthInfo(__int64 a1)
{
  return *((unsigned __int8 *)&unk_1C01FE808 + 192 * *(unsigned __int8 *)(a1 + 1));
}
