/*
 * XREFs of IN6_IS_ADDR_TEREDO @ 0x1C015E2A8
 * Callers:
 *     IpNlpFilterIndicationBySessionInformation @ 0x1C00557C0 (IpNlpFilterIndicationBySessionInformation.c)
 *     IPsecStartOffloadWorker @ 0x1C0174850 (IPsecStartOffloadWorker.c)
 *     Fl6tMapAddress @ 0x1C01986C0 (Fl6tMapAddress.c)
 *     IPSecIsOffloadStateValid @ 0x1C022ADDC (IPSecIsOffloadStateValid.c)
 * Callees:
 *     <none>
 */

bool __fastcall IN6_IS_ADDR_TEREDO(_DWORD *a1)
{
  return *a1 == *(_DWORD *)in6addr_teredoprefix.u.Byte || *a1 == *(_DWORD *)in6addr_teredoprefix_old.u.Byte;
}
