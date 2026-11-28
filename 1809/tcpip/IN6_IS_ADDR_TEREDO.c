/*
 * XREFs of IN6_IS_ADDR_TEREDO @ 0x1C01873A8
 * Callers:
 *     IpNlpFilterIndicationBySessionInformation @ 0x1C008F060 (IpNlpFilterIndicationBySessionInformation.c)
 *     IPsecStartOffloadWorker @ 0x1C019B890 (IPsecStartOffloadWorker.c)
 *     Fl6tMapAddress @ 0x1C01B3060 (Fl6tMapAddress.c)
 *     IPSecIsOffloadStateValid @ 0x1C024B8D4 (IPSecIsOffloadStateValid.c)
 * Callees:
 *     <none>
 */

bool __fastcall IN6_IS_ADDR_TEREDO(_DWORD *a1)
{
  return *a1 == *(_DWORD *)in6addr_teredoprefix.u.Byte || *a1 == *(_DWORD *)in6addr_teredoprefix_old.u.Byte;
}
