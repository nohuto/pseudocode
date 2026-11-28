/*
 * XREFs of ?GetAllPerSessionApplicationData@CDataPersistence@DataPersistence@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1801E91A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ??$MakeAndInitialize@VCApplicationDataCollection@DataPersistence@@UIObjectArray@@PEAV?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectArray@@$$QEAPEAV?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@@Z @ 0x1801E8810 (--$MakeAndInitialize@VCApplicationDataCollection@DataPersistence@@UIObjectArray@@PEAV-$CStringHa.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetAllPerSessionApplicationData(
        DataPersistence::CDataPersistence *this,
        IObjectArray **ppAppDataCollection)
{
  DataPersistence::CDataPersistence *v3; // rbx
  CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare> *v5; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+40h] [rbp+18h] BYREF

  v3 = this;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&lock, (_RTL_SRWLOCK *)&this->_spunkDirectSite);
  v5 = (CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare> *)&v3->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >;
  LODWORD(v3) = Microsoft::WRL::Details::MakeAndInitialize<DataPersistence::CApplicationDataCollection,IObjectArray,CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare> *>(
                  ppAppDataCollection,
                  &v5);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  return (unsigned int)v3;
}
