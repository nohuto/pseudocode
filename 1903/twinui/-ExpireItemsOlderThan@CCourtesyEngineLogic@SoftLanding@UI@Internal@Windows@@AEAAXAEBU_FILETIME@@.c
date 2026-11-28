/*
 * XREFs of ?ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAXAEBU_FILETIME@@@Z @ 0x1803DE1A0
 * Callers:
 *     ?GetState@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA?AW4CourtesyEngineState@2345@XZ @ 0x1803DE200 (-GetState@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA-AW4CourtesyEngineState@2345.c)
 *     ?SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803DE6E8 (-SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::ExpireItemsOlderThan(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this,
        const _FILETIME *ftExpiration)
{
  unsigned int i; // eax
  _FILETIME ftItem; // [rsp+30h] [rbp+8h] BYREF

  for ( i = this->_dwItemCount; i; i = this->_dwItemCount )
  {
    ftItem = this->_rgItemFileTimes[i - 1];
    if ( CompareFileTime(&ftItem, ftExpiration) > 0 )
      break;
    --this->_dwItemCount;
  }
}
