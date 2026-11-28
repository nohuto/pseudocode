/*
 * XREFs of ?get_IsEnabled@CRadioInstance@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18019FEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsSystemRadioStateOn@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x18019E858 (-IsSystemRadioStateOn@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?Stop@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ @ 0x18019F730 (-Stop@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRadioInstance::get_IsEnabled(
        SystemSettings::DataModel::CRadioInstance *this,
        unsigned __int8 *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rcx
  bool v5; // zf
  unsigned __int8 v6; // al
  _RTL_CRITICAL_SECTION *v8; // [rsp+30h] [rbp+8h] BYREF

  SystemSettings::DataModel::CRadioDataManagerSingleton::IsSystemRadioStateOn((_RTL_CRITICAL_SECTION *)this);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 272));
  v5 = *((_DWORD *)this + 54) == 2;
  v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 272);
  if ( v5 )
    v6 = SystemSettings::DataModel::CRadioDataManagerSingleton::IsSystemRadioStateOn(v4) && *((_BYTE *)this + 313);
  else
    v6 = *((_BYTE *)this + 313);
  *a2 = v6;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  if ( *a2 )
    SystemSettings::DataModel::DelayedProgressDisplayer::Stop((SystemSettings::DataModel::CRadioInstance *)((char *)this + 240));
  return 0LL;
}
