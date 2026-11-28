/*
 * XREFs of ?get_IsSetByGroupPolicy@PinMode@ContinuumSetting@SystemSettings@@EEAAJPEAE@Z @ 0x1801E84A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::ContinuumSetting::PinMode::get_IsSetByGroupPolicy(
        SystemSettings::ContinuumSetting::PinMode *this,
        unsigned __int8 *a2)
{
  int v5; // [rsp+30h] [rbp+8h] BYREF

  *((_BYTE *)this + 240) = 0;
  if ( (int)PolicyManager_GetPolicyInt(L"WirelessDisplay", L"RequirePinForPairing", &v5) >= 0 && v5 == 1 )
    *((_BYTE *)this + 240) = 1;
  *a2 = *((_BYTE *)this + 240);
  return 0LL;
}
