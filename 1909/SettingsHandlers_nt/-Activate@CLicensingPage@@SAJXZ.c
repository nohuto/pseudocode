/*
 * XREFs of ?Activate@CLicensingPage@@SAJXZ @ 0x1800F7AB4
 * Callers:
 *     ?Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800F31B0 (-Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?SleepForRemainder@CLicensingPage@@SAX_K@Z @ 0x1800F821C (-SleepForRemainder@CLicensingPage@@SAX_K@Z.c)
 *     ?GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z @ 0x1800F8680 (-GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18021EF48 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 CLicensingPage::Activate(void)
{
  ULONGLONG TickCount64; // rdi
  HRESULT CurrentSKUId; // ebx
  HSLC phSLC[2]; // [rsp+40h] [rbp-38h] BYREF
  SLID pProductSkuId; // [rsp+50h] [rbp-28h] BYREF

  phSLC[1] = (HSLC)-2LL;
  phSLC[0] = 0LL;
  TickCount64 = GetTickCount64();
  CurrentSKUId = SLOpen(phSLC);
  if ( CurrentSKUId < 0 || (CurrentSKUId = CLicensingMappings::GetCurrentSKUId(&pProductSkuId), CurrentSKUId < 0) )
    CProviderUtils::LogError(CurrentSKUId, 0x1C31u);
  else
    SLActivateProduct(phSLC[0], &pProductSkuId, 0, 0LL, 0LL, 0LL, 0);
  CLicensingPage::SleepForRemainder(TickCount64);
  if ( phSLC[0] )
    SLClose(phSLC[0]);
  return (unsigned int)CurrentSKUId;
}
