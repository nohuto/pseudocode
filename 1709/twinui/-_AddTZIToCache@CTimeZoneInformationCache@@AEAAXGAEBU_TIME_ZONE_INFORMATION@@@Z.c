/*
 * XREFs of ?_AddTZIToCache@CTimeZoneInformationCache@@AEAAXGAEBU_TIME_ZONE_INFORMATION@@@Z @ 0x180473908
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x180473748 (-GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTimeZoneInformationCache::_AddTZIToCache(
        CTimeZoneInformationCache *this,
        unsigned __int16 wYear,
        const _TIME_ZONE_INFORMATION *tziLoaded)
{
  CTimeZoneInformationCache::TZI_FOR_YEAR *v3; // rdx
  unsigned int cSlotsUsed; // eax
  unsigned int iNextSlot; // eax

  this->_rgtziRingBuf[this->_iNextSlot].wYear = wYear;
  v3 = &this->_rgtziRingBuf[this->_iNextSlot];
  v3->Bias = tziLoaded->Bias;
  v3->StandardDate = tziLoaded->StandardDate;
  v3->StandardBias = tziLoaded->StandardBias;
  v3->DaylightDate = tziLoaded->DaylightDate;
  v3->DaylightBias = tziLoaded->DaylightBias;
  cSlotsUsed = this->_cSlotsUsed;
  if ( cSlotsUsed < 0x40 )
    this->_cSlotsUsed = cSlotsUsed + 1;
  iNextSlot = this->_iNextSlot;
  this->_iLastHit = iNextSlot;
  this->_iNextSlot = iNextSlot + 1 < 0x40 ? iNextSlot + 1 : 0;
}
