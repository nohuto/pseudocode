/*
 * XREFs of ?NotifySettingUpdate@?$DynamicConfig@E@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800BA030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned char>::NotifySettingUpdate(__int64 a1)
{
  char result; // al

  result = *(_BYTE *)(a1 + 209);
  *(_BYTE *)(a1 + 209) = 1;
  return result;
}
