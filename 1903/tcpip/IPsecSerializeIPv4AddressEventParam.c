/*
 * XREFs of IPsecSerializeIPv4AddressEventParam @ 0x1C01A0840
 * Callers:
 *     IPsecFwdStateLogClosed @ 0x1C024C56C (IPsecFwdStateLogClosed.c)
 *     IPsecFwdStateLogNew @ 0x1C024C6F4 (IPsecFwdStateLogNew.c)
 * Callees:
 *     <none>
 */

void __fastcall IPsecSerializeIPv4AddressEventParam(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = 4;
}
