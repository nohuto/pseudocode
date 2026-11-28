/*
 * XREFs of IPSecGetTruncatedHashLenFromAuthInfo @ 0x1C02292F4
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C01767CC (IpSecEspAuthCompleteInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetTruncatedHashLenFromAuthInfo(__int64 a1)
{
  return *((unsigned __int8 *)&unk_1C01E1908 + 192 * *(unsigned __int8 *)(a1 + 1));
}
