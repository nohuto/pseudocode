/*
 * XREFs of IN6_IS_ADDR_TEREDO @ 0x1C0168BCC
 * Callers:
 *     IpNlpFilterIndicationBySessionInformation @ 0x1C007F810 (IpNlpFilterIndicationBySessionInformation.c)
 *     IPsecStartOffloadWorker @ 0x1C0182D80 (IPsecStartOffloadWorker.c)
 *     Fl6tMapAddress @ 0x1C01A8F50 (Fl6tMapAddress.c)
 *     IPSecIsOffloadStateValid @ 0x1C024F9D8 (IPSecIsOffloadStateValid.c)
 * Callees:
 *     <none>
 */

bool __fastcall IN6_IS_ADDR_TEREDO(_DWORD *a1)
{
  return *a1 == *(_DWORD *)in6addr_teredoprefix.u.Byte || *a1 == *(_DWORD *)in6addr_teredoprefix_old.u.Byte;
}
