/*
 * XREFs of ?GetAvailableMiracastDevices@ProjectCharmSession@@UEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@@Z @ 0x18039F650
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180083568 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall ProjectCharmSession::GetAvailableMiracastDevices(
        ProjectCharmSession *this,
        CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *pAvailableDevices)
{
  int v4; // ebx
  BUCKET **v5; // r8
  unsigned __int64 v6; // rsi
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<DeviceDisplayItem> *parray; // r14
  Microsoft::WRL::ComPtr<DeviceDisplayItem> *v9; // rdx
  DeviceDisplayItem *ptr; // rax
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csLock, &lock);
  v6 = 0LL;
  while ( v6 < this->_availableMiracastDevices._celem )
  {
    if ( v4 < 0 )
      break;
    celem = pAvailableDevices->_celem;
    v4 = 0;
    parray = this->_availableMiracastDevices._parray;
    if ( celem == pAvailableDevices->_celemCapacity )
    {
      v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
             pAvailableDevices,
             celem + 1,
             v5);
      if ( v4 < 0 )
        continue;
    }
    v9 = (Microsoft::WRL::ComPtr<DeviceDisplayItem> *)&pAvailableDevices->_parray[pAvailableDevices->_celem++];
    if ( v9 )
    {
      ptr = parray[v6].ptr_;
      v9->ptr_ = ptr;
      if ( ptr )
        _InterlockedIncrement((volatile signed __int32 *)&ptr->_cRef);
    }
    ++v6;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  return (unsigned int)v4;
}
