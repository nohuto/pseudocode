/*
 * XREFs of ?CopyTo@GameConfigInfo@@QEAAJPEAU1@@Z @ 0x18002B34C
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180078870 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z @ 0x180183728 (-OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GameConfigInfo::CopyTo(GameConfigInfo *this, GameConfigInfo *pConfigInfo)
{
  HRESULT v3; // edi
  HSTRING__ *hstring; // rcx
  HSTRING newString; // [rsp+30h] [rbp+8h] BYREF

  pConfigInfo->fIsGame = this->fIsGame;
  pConfigInfo->fIsBlocked = this->fIsBlocked;
  pConfigInfo->fIsExplorer = this->fIsExplorer;
  pConfigInfo->fIsModern = this->fIsModern;
  pConfigInfo->fIsRestricted = this->fIsRestricted;
  pConfigInfo->AutoGMState = this->AutoGMState;
  pConfigInfo->fIsAutoGMCpuShared = this->fIsAutoGMCpuShared;
  pConfigInfo->fIsAutoGMPowerProfileDisabled = this->fIsAutoGMPowerProfileDisabled;
  pConfigInfo->AutoGMCpuProfile = this->AutoGMCpuProfile;
  pConfigInfo->AutoGMGpuProfile = this->AutoGMGpuProfile;
  pConfigInfo->AutoGMCpuAlloc = this->AutoGMCpuAlloc;
  v3 = WindowsDuplicateString(this->presenceId._hstring, &newString);
  if ( v3 >= 0 )
  {
    hstring = pConfigInfo->presenceId._hstring;
    pConfigInfo->presenceId._hstring = newString;
    WindowsDeleteString(hstring);
  }
  return (unsigned int)v3;
}
