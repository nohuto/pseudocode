/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@UPositionChangedInfo@ItemAnimationCoordinatorBase@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPositionChangedInfo@ItemAnimationCoordinatorBase@@@@V?$CSimpleArrayStandardCompareHelper@UPositionChangedInfo@ItemAnimationCoordinatorBase@@@@V?$CSimpleArrayStandardMergeHelper@UPositionChangedInfo@ItemAnimationCoordinatorBase@@@@@@QEAAJ_K0@Z @ 0x180313110
 * Callers:
 *     ?PositionChanged@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@AEBUCRect@Geometry@@PEA_N@Z @ 0x180312E90 (-PositionChanged@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180023EEC (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<ItemAnimationCoordinatorBase::PositionChangedInfo,4294967294,CTPolicyCoTaskMem<ItemAnimationCoordinatorBase::PositionChangedInfo>,CSimpleArrayStandardCompareHelper<ItemAnimationCoordinatorBase::PositionChangedInfo>,CSimpleArrayStandardMergeHelper<ItemAnimationCoordinatorBase::PositionChangedInfo>>::_EnsureCapacity(
        CTSimpleArray<ItemAnimationCoordinatorBase::PositionChangedInfo,4294967294,CTPolicyCoTaskMem<ItemAnimationCoordinatorBase::PositionChangedInfo>,CSimpleArrayStandardCompareHelper<ItemAnimationCoordinatorBase::PositionChangedInfo>,CSimpleArrayStandardMergeHelper<ItemAnimationCoordinatorBase::PositionChangedInfo> > *this,
        unsigned __int64 celemCapacityDesired,
        ItemAnimationCoordinatorBase::PositionChangedInfo *a3)
{
  unsigned __int64 v3; // rbx
  __int64 result; // rax
  unsigned __int64 celemCapacity; // rcx
  __int64 v7; // r9
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  ItemAnimationCoordinatorBase::PositionChangedInfo *pvArrayT; // [rsp+50h] [rbp+18h] BYREF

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
        if ( is_mul_ok(v3, 0x30uLL) )
        {
          result = CTCoAllocPolicy::Realloc(
                     (IMalloc *)&pvArrayT,
                     (v3 * (unsigned __int128)0x30uLL) >> 64,
                     this->_parray,
                     48 * v3,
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
