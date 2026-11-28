/*
 * XREFs of ?Invoke@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180082AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180080EC8 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LaunchStoreAppAsync@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x180081DA8 (-LaunchStoreAppAsync@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008C324 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x180210944 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationBuyKey::Invoke(
        SystemSettings::DataModel::CActivationBuyKey *this,
        HWND a2)
{
  int v2; // edi
  unsigned int v3; // ebx
  SystemSettings::DataModel::CActivationStateSingleton *v4; // rcx
  const wchar_t *v5; // rdx
  int v6; // eax

  v2 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 493);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  v3 = 0;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    v5 = L"ms-windows-store://WindowsUpgrade?ocid=settings_activation_edition_upgrade";
    if ( v2 )
      v5 = L"ms-windows-store://GetGenuineWindows?ocid=settings_activation_get_genuine";
    v6 = SystemSettings::DataModel::CActivationStateSingleton::LaunchStoreAppAsync(v4, (const WCHAR *)v5);
    v3 = v6;
    if ( v6 < 0 )
      CProviderUtils::LogError(v6, 0x1C2Fu);
    WinSqmSetDWORD(0LL, 9406LL, 1LL);
  }
  return v3;
}
