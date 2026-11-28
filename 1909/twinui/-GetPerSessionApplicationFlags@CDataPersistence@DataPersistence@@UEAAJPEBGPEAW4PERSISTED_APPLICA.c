/*
 * XREFs of ?GetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1801E7DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FAB8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800720C8 (-s_LookupEntry@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VC.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078BA0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPerSessionApplicationFlags(
        DataPersistence::CDataPersistence *this,
        const WCHAR *a2,
        enum PERSISTED_APPLICATION_DATA_FLAGS *a3)
{
  unsigned int v4; // ebx
  __int64 v6; // rcx
  _DWORD *v7; // rax
  RTL_SRWLOCK *v9; // [rsp+30h] [rbp+8h] BYREF
  const WCHAR *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v4 = 0;
  *(_DWORD *)a3 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v9, (RTL_SRWLOCK *)this + 8);
  v6 = *((_QWORD *)this + 11);
  if ( v6
    && (v7 = (_DWORD *)CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                         v6,
                         *((_DWORD *)this + 19),
                         &v10),
        *v7 == 1) )
  {
    *(_DWORD *)a3 = v7[4];
  }
  else
  {
    v4 = -2147319765;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v9);
  return v4;
}
