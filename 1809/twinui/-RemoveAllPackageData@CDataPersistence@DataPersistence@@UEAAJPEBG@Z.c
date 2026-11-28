/*
 * XREFs of ?RemoveAllPackageData@CDataPersistence@DataPersistence@@UEAAJPEBG@Z @ 0x1801C9930
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     CSimpleHashTable_unsigned_short_const_____ptr64_enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::RemoveIf__lambda_7407520925829ac2f84bde80a6f005dd___ @ 0x1801C913C (CSimpleHashTable_unsigned_short_const_____ptr64_enum_PERSISTED_APPLICATION_DATA_FLA_ea_1801C913C.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::RemoveAllPackageData(RTL_SRWLOCK *this, const WCHAR *a2)
{
  LONG v3; // eax
  signed int v4; // ebx
  UINT32 packageFamilyNameLength[4]; // [rsp+20h] [rbp-D8h] BYREF
  _QWORD v7[2]; // [rsp+30h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v8[2]; // [rsp+40h] [rbp-B8h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+50h] [rbp-A8h] BYREF

  packageFamilyNameLength[0] = 65;
  v3 = PackageFamilyNameFromFullName(a2, packageFamilyNameLength, packageFamilyName);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    v7[0] = this - 17;
    v7[1] = packageFamilyName;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v8, this + 8);
    CSimpleHashTable_unsigned_short_const_____ptr64_enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::RemoveIf__lambda_7407520925829ac2f84bde80a6f005dd___(
      (__int64)&this[9],
      (__int64)v7);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v8);
  }
  return (unsigned int)v4;
}
