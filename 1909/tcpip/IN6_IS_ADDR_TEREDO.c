/*
 * XREFs of IN6_IS_ADDR_TEREDO @ 0x1C0188618
 * Callers:
 *     IpNlpFilterIndicationBySessionInformation @ 0x1C005F650 (IpNlpFilterIndicationBySessionInformation.c)
 *     IPsecStartOffloadWorker @ 0x1C019C990 (IPsecStartOffloadWorker.c)
 *     Fl6tMapAddress @ 0x1C01B5EB0 (Fl6tMapAddress.c)
 *     IPSecIsOffloadStateValid @ 0x1C024FC70 (IPSecIsOffloadStateValid.c)
 * Callees:
 *     <none>
 */

bool __fastcall IN6_IS_ADDR_TEREDO(_DWORD *a1)
{
  return *a1 == *(_DWORD *)in6addr_teredoprefix.u.Byte || *a1 == *(_DWORD *)in6addr_teredoprefix_old.u.Byte;
}
