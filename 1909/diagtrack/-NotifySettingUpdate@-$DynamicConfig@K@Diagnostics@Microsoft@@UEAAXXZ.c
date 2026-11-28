/*
 * XREFs of ?NotifySettingUpdate@?$DynamicConfig@K@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800BA050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::NotifySettingUpdate(__int64 a1)
{
  char result; // al

  result = *(_BYTE *)(a1 + 217);
  *(_BYTE *)(a1 + 217) = 1;
  return result;
}
