/*
 * XREFs of IPSecGetTruncatedHashLenFromAuthInfo @ 0x1C024A20C
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C019D40C (IpSecEspAuthCompleteInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetTruncatedHashLenFromAuthInfo(__int64 a1)
{
  return *((unsigned __int8 *)&unk_1C01FF9C8 + 192 * *(unsigned __int8 *)(a1 + 1));
}
