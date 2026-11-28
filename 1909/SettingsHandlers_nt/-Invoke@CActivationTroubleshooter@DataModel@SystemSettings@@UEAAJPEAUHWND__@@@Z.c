/*
 * XREFs of ?Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800F31B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1800E8FB8 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x1800F16B8 (-GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_ST.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800F16F0 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x1800F5FB0 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 *     ?Activate@CLicensingPage@@SAJXZ @ 0x1800F7AB4 (-Activate@CLicensingPage@@SAJXZ.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18021EF48 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CActivationTroubleshooter::Invoke(
        RTL_SRWLOCK *this,
        SystemSettings::DataModel *a2)
{
  int v4; // ebx
  int v5; // edi
  unsigned int v6; // r8d
  enum _SL_GENUINE_STATE *Current; // rax
  const unsigned __int16 *v8; // r8
  unsigned int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // rcx
  LPVOID ppv; // [rsp+60h] [rbp+8h] BYREF
  int v14; // [rsp+70h] [rbp+18h]
  _RTL_CRITICAL_SECTION *v15; // [rsp+78h] [rbp+20h] BYREF

  EnterCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  v15 = &SystemSettings::DataModel::g_licensingDataLock;
  v4 = RoInitialize(1LL);
  v14 = v4;
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_16;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    if ( *(_BYTE *)(*((_QWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 26) + 4LL) )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v5 = CoCreateInstance(&CLSID_TokenActivation, 0LL, 1u, &GUID_978d0509_97ae_4ee2_9e90_6844b213ab85, &ppv);
      if ( v5 < 0
        || (v5 = (*(__int64 (__fastcall **)(LPVOID, PVOID))(*(_QWORD *)ppv + 56LL))(ppv, this[32].Ptr), v5 < 0) )
      {
        *((_BYTE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 1936) = 1;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    else
    {
      if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
      {
        SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
        v5 = CLicensingPage::Activate();
      }
      Current = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      if ( (int)SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(
                  Current,
                  (enum _SL_GENUINE_STATE *)&ppv) >= 0
        && (_DWORD)ppv )
      {
        *((_BYTE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 1936) = 1;
        (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))this->Ptr + 21))(this, 0LL);
        v5 = SystemSettings::DataModel::ExecuteAdminFlowWait(a2, (__int64)&stru_1802EBAF0, v8);
      }
    }
    SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    SystemSettings::DataModel::CActivationStateSingleton::s_MonitorLastActivationErrorChangeCallBack(0LL, 0);
  }
  else
  {
    v5 = -2147467259;
  }
  if ( v5 < 0 )
LABEL_16:
    CProviderUtils::LogError(v5, 0x1C22u);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180285128, v6);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18028C4F8, v9);
  LOBYTE(this[31].Ptr) = 1;
  if ( v4 >= 0 )
    RoUninitialize(v11, v10);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
  return (unsigned int)v5;
}
