/*
 * XREFs of ?Invoke@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800F3070
 * Callers:
 *     <none>
 * Callees:
 *     ?LaunchStoreAppAsync@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1800467D0 (-LaunchStoreAppAsync@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x1800F16B8 (-GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_ST.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800F16F0 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18021EF48 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationBuyKey::Invoke(
        SystemSettings::DataModel::CActivationBuyKey *this,
        HWND a2)
{
  enum _SL_GENUINE_STATE *Current; // rax
  int ActivationState; // eax
  unsigned int v4; // ebx
  enum _SL_GENUINE_STATE v5; // edi
  SystemSettings::DataModel::CActivationStateSingleton *v6; // rcx
  const wchar_t *v7; // rdx
  int v8; // eax
  enum _SL_GENUINE_STATE v10; // [rsp+40h] [rbp+18h] BYREF

  Current = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  ActivationState = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(Current, &v10);
  v4 = ActivationState;
  if ( ActivationState >= 0 )
  {
    v5 = v10;
  }
  else
  {
    CProviderUtils::LogError(ActivationState, 0x1C2Fu);
    v5 = SL_GEN_STATE_INVALID_LICENSE;
  }
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    v7 = L"ms-windows-store://WindowsUpgrade?ocid=settings_activation_edition_upgrade";
    if ( v5 )
      v7 = L"ms-windows-store://GetGenuineWindows?ocid=settings_activation_get_genuine";
    v8 = SystemSettings::DataModel::CActivationStateSingleton::LaunchStoreAppAsync(v6, (const WCHAR *)v7);
    v4 = v8;
    if ( v8 < 0 )
      CProviderUtils::LogError(v8, 0x1C2Fu);
    WinSqmSetDWORD(0LL, 9406LL, 1LL);
  }
  return v4;
}
