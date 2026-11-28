/*
 * XREFs of ?GetEnergyConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_KAEBU_SRU_STATS_RECORD@@@Z @ 0x180087714
 * Callers:
 *     ?GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEBUBatteryInfo@123@@Z @ 0x180087484 (-GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEBUBatteryIn.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::SystemStateManager::GetEnergyConsumption(const struct _SRU_STATS_RECORD *a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // r10
  int v4; // r11d
  _QWORD *v5; // rdx
  int v6; // eax
  _QWORD *v7; // rcx

  v1 = *((unsigned __int16 *)a1 + 24);
  v2 = 0LL;
  if ( *((_WORD *)a1 + 24) )
  {
    v3 = *((_QWORD *)a1 + 7) + 16LL;
    do
    {
      v4 = 2;
      v5 = (_QWORD *)(*(_QWORD *)v3 + (*(_BYTE *)(*(_QWORD *)v3 + 1LL) & 8 | 0x10LL));
      do
      {
        v6 = *(unsigned __int16 *)(*(_QWORD *)v3 + 8LL) & (1 << v4);
        if ( v6 )
          v2 += *v5;
        ++v4;
        v7 = v5 + 1;
        if ( !v6 )
          v7 = v5;
        v5 = v7;
      }
      while ( v4 <= 9 );
      v3 += 24LL;
      --v1;
    }
    while ( v1 );
  }
  return v2;
}
