/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UIHM_NOTIFICATION_DATA@@@@@@QEAAJ_K0@Z @ 0x1802A8174
 * Callers:
 *     ?_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z @ 0x1802A85A0 (-_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z.c)
 *     ??$_Add@AEBUMonitorFrame@@@?$CTSimpleArray@UMonitorFrame@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UMonitorFrame@@@@V?$CSimpleArrayStandardCompareHelper@UMonitorFrame@@@@V?$CSimpleArrayStandardMergeHelper@UMonitorFrame@@@@@@QEAAJAEBUMonitorFrame@@PEA_K@Z @ 0x1802EAC9C (--$_Add@AEBUMonitorFrame@@@-$CTSimpleArray@UMonitorFrame@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UMonit.c)
 *     ?ItemAdded@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@PEA_N@Z @ 0x1803127B0 (-ItemAdded@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@PEA_.c)
 *     ?ItemHidden@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@PEA_N@Z @ 0x180312900 (-ItemHidden@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@PEA.c)
 *     ?ItemShown@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@PEA_N@Z @ 0x180312C50 (-ItemShown@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@PEA_.c)
 *     ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x1803534B0 (-_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z.c)
 *     ?MoveWindow@VirtualDesktopWindowMoveManager@@UEAAJPEAUHWND__@@U_GUID@@_K@Z @ 0x18044BE90 (-MoveWindow@VirtualDesktopWindowMoveManager@@UEAAJPEAUHWND__@@U_GUID@@_K@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180023EEC (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<IHM_NOTIFICATION_DATA,4294967294,CTPolicyCoTaskMem<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardCompareHelper<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardMergeHelper<IHM_NOTIFICATION_DATA>>::_EnsureCapacity(
        CTSimpleArray<VirtualDesktopWindowMoveManager::PendingMove,4294967294,CTPolicyCoTaskMem<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardCompareHelper<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardMergeHelper<VirtualDesktopWindowMoveManager::PendingMove> > *this,
        unsigned __int64 celemCapacityDesired,
        VirtualDesktopWindowMoveManager::PendingMove *a3)
{
  unsigned __int64 v3; // rbx
  __int64 result; // rax
  unsigned __int64 celemCapacity; // rcx
  __int64 v7; // r9
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  VirtualDesktopWindowMoveManager::PendingMove *pvArrayT; // [rsp+50h] [rbp+18h] BYREF

  pvArrayT = a3;
  v3 = 4294967294LL;
  result = 2147942522LL;
  if ( celemCapacityDesired <= 0xFFFFFFFE )
  {
    celemCapacity = this->_celemCapacity;
    result = 0LL;
    if ( celemCapacityDesired > celemCapacity )
    {
      v7 = 2 * celemCapacity;
      if ( is_mul_ok(celemCapacity, 2uLL) )
      {
        result = 0LL;
      }
      else
      {
        v7 = -1LL;
        result = 2147942934LL;
      }
      if ( (int)result >= 0 )
      {
        v8 = v7 - celemCapacity;
        v9 = celemCapacity + 4096;
        if ( v8 <= 0x1000 )
          v9 = v7;
        v10 = v9;
        if ( celemCapacityDesired > v9 )
          v10 = celemCapacityDesired;
        if ( v10 <= 0xFFFFFFFE )
        {
          v3 = v9;
          if ( celemCapacityDesired > v9 )
            v3 = celemCapacityDesired;
        }
        pvArrayT = 0LL;
        if ( is_mul_ok(v3, 0x20uLL) )
        {
          result = CTCoAllocPolicy::Realloc(
                     (IMalloc *)&pvArrayT,
                     (v3 * (unsigned __int128)0x20uLL) >> 64,
                     this->_parray,
                     32 * v3,
                     (void **)&pvArrayT);
          if ( (int)result >= 0 )
          {
            this->_parray = pvArrayT;
            this->_celemCapacity = v3;
          }
        }
        else
        {
          return 2147942934LL;
        }
      }
    }
  }
  return result;
}
