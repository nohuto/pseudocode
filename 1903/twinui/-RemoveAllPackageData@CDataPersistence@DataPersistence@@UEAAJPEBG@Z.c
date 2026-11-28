/*
 * XREFs of ?RemoveAllPackageData@CDataPersistence@DataPersistence@@UEAAJPEBG@Z @ 0x1801E93B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::RemoveIf__lambda_cd4094df4d0b3a20e1ed51fe73476b2f___ @ 0x1801E88D4 (CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStri_ea_1801E88D4.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::RemoveAllPackageData(
        DataPersistence::CDataPersistence *this,
        const wchar_t *pszPackageFullName)
{
  LONG v3; // eax
  signed int v4; // ebx
  UINT32 cchPackageFamilyName[4]; // [rsp+20h] [rbp-D8h] BYREF
  DataPersistence::CDataPersistence::RemoveAllPackageData::__l5::<lambda_81dcb0716879a00a574e9df99fe63366> fnAppIsInPackage; // [rsp+30h] [rbp-C8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+40h] [rbp-B8h] BYREF
  wchar_t szPackageFamilyName[72]; // [rsp+50h] [rbp-A8h] BYREF

  cchPackageFamilyName[0] = 65;
  v3 = PackageFamilyNameFromFullName(pszPackageFullName, cchPackageFamilyName, szPackageFamilyName);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    fnAppIsInPackage.__this = (DataPersistence::CDataPersistence *)((char *)this - 136);
    fnAppIsInPackage.szPackageFamilyName = (wchar_t (*)[65])szPackageFamilyName;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, (_RTL_SRWLOCK *)&this->_spunkDirectSite);
    CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::RemoveIf__lambda_cd4094df4d0b3a20e1ed51fe73476b2f___(
      (CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare>::RemoveIf::__l2::<lambda_cd4094df4d0b3a20e1ed51fe73476b2f> *)&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent> >,
      (const wchar_t *const *)&fnAppIsInPackage);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  }
  return (unsigned int)v4;
}
