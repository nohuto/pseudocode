/*
 * XREFs of ?_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ @ 0x1800DAAAC
 * Callers:
 *     ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z @ 0x1800DAA24 (-_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z.c)
 *     ?Compact@CRecycleBinBase@@UEAAJXZ @ 0x1803FF540 (-Compact@CRecycleBinBase@@UEAAJXZ.c)
 *     ?GetMaxCapacity@CRecycleBinBase@@UEAAJPEA_K@Z @ 0x1803FFAB0 (-GetMaxCapacity@CRecycleBinBase@@UEAAJPEA_K@Z.c)
 *     ?GetPurgeOnDelete@CRecycleBinBase@@UEAAJPEAH@Z @ 0x1803FFB20 (-GetPurgeOnDelete@CRecycleBinBase@@UEAAJPEAH@Z.c)
 *     ?SetMaxCapacity@CRecycleBinBase@@UEAAJ_K@Z @ 0x1804005E0 (-SetMaxCapacity@CRecycleBinBase@@UEAAJ_K@Z.c)
 * Callees:
 *     ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ @ 0x180061C08 (-_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ.c)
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
