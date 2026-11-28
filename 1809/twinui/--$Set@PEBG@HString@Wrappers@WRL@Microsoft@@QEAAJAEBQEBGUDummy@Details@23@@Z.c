/*
 * XREFs of ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18002A118
 * Callers:
 *     ?Initialize@LaunchExecuteCommandBase@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x18000AFB0 (-Initialize@LaunchExecuteCommandBase@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 *     ?Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z @ 0x18002A1C8 (-Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z.c)
 *     ??0ApplicationIdentityInfo@@QEAA@PEAUHSTRING__@@PEBG11KKPEAUIInspectable@@@Z @ 0x18016F19C (--0ApplicationIdentityInfo@@QEAA@PEAUHSTRING__@@PEBG11KKPEAUIInspectable@@@Z.c)
 *     ?GetProcessPath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x180170764 (-GetProcessPath@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@PEBG@Z.c)
 *     ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x1801B48B4 (-InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z.c)
 *     ?GetContactFullAddress@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContactAddress@345@PEAPEAUHSTRING__@@@Z @ 0x1801BEC0C (-GetContactFullAddress@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEA.c)
 *     ?RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x1801C5640 (-RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QEA.c)
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180202084 (-ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGW4HostedActivationType@@@Z @ 0x1802FB440 (-RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGW4Ho.c)
 *     ?RuntimeClassInitialize@CFileSavePickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGPEAUHSTRING__@@W4HostedActivationType@@@Z @ 0x1802FB5FC (-RuntimeClassInitialize@CFileSavePickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGPEAU.c)
 *     ??$MakeAndInitialize@VCPlayToTarget@@UIPlayToTarget@Internal@PlayTo@Media@Windows@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIPlayToTarget@Internal@PlayTo@Media@Windows@@AEAPEBG@Z @ 0x180377560 (--$MakeAndInitialize@VCPlayToTarget@@UIPlayToTarget@Internal@PlayTo@Media@Windows@@AEAPEBG@Detai.c)
 *     ?_GetDeviceInformationWithLock@CPlayToTarget@@AEAAJXZ @ 0x18037C1D4 (-_GetDeviceInformationWithLock@CPlayToTarget@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803B29BC (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 *     ??$MakeAndInitialize@VContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UIContactServiceDescription@2345@AEAPEBGAEAPEBGAEAW4ContactServiceActions@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@AEAPEBG1AEAW4ContactServiceActions@4567@@Z @ 0x18041F750 (--$MakeAndInitialize@VContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UICo.c)
 *     ?RuntimeClassInitialize@CContactMessageActivatedEventArgs@@QEAAJPEBG0PEAUIContact2@Contacts@ApplicationModel@Windows@@@Z @ 0x180437550 (-RuntimeClassInitialize@CContactMessageActivatedEventArgs@@QEAAJPEBG0PEAUIContact2@Contacts@Appl.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18002A174 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
        Microsoft::WRL::Wrappers::HString *this,
        const unsigned __int16 **a2)
{
  const unsigned __int16 *v2; // rdx
  unsigned __int64 v4; // rax
  unsigned int v5; // r8d
  unsigned int v6; // ecx

  v2 = *a2;
  if ( !v2 )
  {
    v5 = 0;
    v2 = (const unsigned __int16 *)&word_1804A8493[1];
    return (unsigned int)Microsoft::WRL::Wrappers::HString::Set(this, v2, v5);
  }
  v4 = -1LL;
  do
    ++v4;
  while ( v2[v4] );
  v5 = -1;
  if ( v4 <= 0xFFFFFFFF )
    v5 = v4;
  v6 = v4 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v4 <= 0xFFFFFFFF )
    return (unsigned int)Microsoft::WRL::Wrappers::HString::Set(this, v2, v5);
  return v6;
}
