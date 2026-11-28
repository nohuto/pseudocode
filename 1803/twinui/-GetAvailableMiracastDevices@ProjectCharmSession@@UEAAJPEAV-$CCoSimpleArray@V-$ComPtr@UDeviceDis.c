/*
 * XREFs of ?GetAvailableMiracastDevices@ProjectCharmSession@@UEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@@Z @ 0x18031C830
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180034B20 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043298 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall ProjectCharmSession::GetAvailableMiracastDevices(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  unsigned __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // r14
  _QWORD *v8; // rdx
  __int64 v9; // rax
  _RTL_CRITICAL_SECTION *v11; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)(a1 + 72), &v11);
  v5 = 0LL;
  while ( v5 < *(_QWORD *)(a1 + 152) )
  {
    if ( v4 < 0 )
      break;
    v6 = a2[1];
    v4 = 0;
    v7 = *(_QWORD *)(a1 + 144);
    if ( v6 == a2[3] )
    {
      v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
             a2,
             v6 + 1);
      if ( v4 < 0 )
        continue;
    }
    v8 = (_QWORD *)(*a2 + 8 * a2[1]++);
    if ( v8 )
    {
      v9 = *(_QWORD *)(v7 + 8 * v5);
      *v8 = v9;
      if ( v9 )
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 5296));
    }
    ++v5;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  return (unsigned int)v4;
}
