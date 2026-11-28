/*
 * XREFs of IPSecGetTruncatedHashLenFromAuthInfo @ 0x1C024E578
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C019E588 (IpSecEspAuthCompleteInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetTruncatedHashLenFromAuthInfo(__int64 a1)
{
  return *((unsigned __int8 *)&unk_1C0203988 + 192 * *(unsigned __int8 *)(a1 + 1));
}
