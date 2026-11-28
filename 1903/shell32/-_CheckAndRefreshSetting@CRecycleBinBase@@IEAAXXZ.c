/*
 * XREFs of ?_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ @ 0x180471B0C
 * Callers:
 *     ?Compact@CRecycleBinBase@@UEAAJXZ @ 0x180470A10 (-Compact@CRecycleBinBase@@UEAAJXZ.c)
 *     ?GetMaxCapacity@CRecycleBinBase@@UEAAJPEA_K@Z @ 0x180470FB0 (-GetMaxCapacity@CRecycleBinBase@@UEAAJPEA_K@Z.c)
 *     ?GetPurgeOnDelete@CRecycleBinBase@@UEAAJPEAH@Z @ 0x180471040 (-GetPurgeOnDelete@CRecycleBinBase@@UEAAJPEAH@Z.c)
 *     ?SetMaxCapacity@CRecycleBinBase@@UEAAJ_K@Z @ 0x180471970 (-SetMaxCapacity@CRecycleBinBase@@UEAAJ_K@Z.c)
 *     ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z @ 0x180472CBC (-_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z.c)
 * Callees:
 *     ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ @ 0x1800B8A74 (-_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ.c)
 */

void __fastcall CRecycleBinBase::_CheckAndRefreshSetting(SHGLOBALCOUNTER *this)
{
  int Value; // eax

  Value = SHGlobalCounterGetValue(this[27]);
  if ( Value > *((_DWORD *)this + 28) )
  {
    *((_DWORD *)this + 28) = Value;
    CRecycleBinBase::_LoadVolumePolicyAndSettings((HKEY *)this);
  }
}
