/*
 * XREFs of IPsecSerializeIPv4AddressEventParam @ 0x1C01784D0
 * Callers:
 *     IPsecFwdStateLogClosed @ 0x1C02274BC (IPsecFwdStateLogClosed.c)
 *     IPsecFwdStateLogNew @ 0x1C0227638 (IPsecFwdStateLogNew.c)
 * Callees:
 *     <none>
 */

void __fastcall IPsecSerializeIPv4AddressEventParam(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = 4;
}
