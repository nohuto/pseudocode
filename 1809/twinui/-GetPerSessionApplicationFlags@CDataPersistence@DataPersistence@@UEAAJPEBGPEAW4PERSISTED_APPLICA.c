/*
 * XREFs of ?GetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1801C9800
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BDB4 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800612D0 (-s_LookupEntry@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VC.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180085E48 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPerSessionApplicationFlags(
        DataPersistence::CDataPersistence *this,
        const WCHAR *a2,
        enum PERSISTED_APPLICATION_DATA_FLAGS *a3)
{
  __int64 v5; // rcx
  unsigned int v6; // ebx
  _DWORD *v7; // rcx
  RTL_SRWLOCK *v9; // [rsp+30h] [rbp+8h] BYREF
  const WCHAR *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  *(_DWORD *)a3 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v9, (RTL_SRWLOCK *)this + 8);
  v5 = *((_QWORD *)this + 11);
  v6 = v5 == 0 ? 0x8002802B : 0;
  if ( v5 )
  {
    v7 = (_DWORD *)CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                     v5,
                     *((_DWORD *)this + 19),
                     &v10);
    v6 = *v7 != 1 ? 0x8002802B : 0;
    if ( *v7 == 1 )
      *(_DWORD *)a3 = v7[4];
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v9);
  return v6;
}
