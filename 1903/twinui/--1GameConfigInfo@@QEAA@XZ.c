/*
 * XREFs of ??1GameConfigInfo@@QEAA@XZ @ 0x18017F020
 * Callers:
 *     _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$2 @ 0x1800DD370 (_BroadcastDVRComponent--OnApplicationViewChangedTask_--_1_--dtor$2.c)
 *     _BroadcastDVRComponent::OnGameModeEnableChangeTask_::_1_::dtor$2 @ 0x1801839E9 (_BroadcastDVRComponent--OnGameModeEnableChangeTask_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall GameConfigInfo::~GameConfigInfo(GameConfigInfo *this)
{
  HSTRING__ *hstring; // rcx

  hstring = this->presenceId._hstring;
  if ( hstring )
    WindowsDeleteString(hstring);
}
