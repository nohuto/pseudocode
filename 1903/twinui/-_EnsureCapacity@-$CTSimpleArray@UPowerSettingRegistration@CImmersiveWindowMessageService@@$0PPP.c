/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@UPowerSettingRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@@@QEAAJ_K0@Z @ 0x180045958
 * Callers:
 *     ?RequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJPEBU_GUID@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180042560 (-RequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJPEBU_GUID@@PEAUIImmersiveW.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18006BDA8 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

HRESULT __fastcall CTSimpleArray<CImmersiveWindowMessageService::PowerSettingRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::PowerSettingRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::PowerSettingRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::PowerSettingRegistration>>::_EnsureCapacity(
        CTSimpleArray<CImmersiveWindowMessageService::PowerSettingRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::PowerSettingRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::PowerSettingRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::PowerSettingRegistration> > *this,
        unsigned __int64 celemCapacityDesired,
        CImmersiveWindowMessageService::PowerSettingRegistration *a3)
{
  unsigned __int64 v3; // rbx
  HRESULT result; // eax
  unsigned __int64 celemCapacity; // rcx
  __int64 v7; // r9
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  CImmersiveWindowMessageService::PowerSettingRegistration *pvArrayT; // [rsp+50h] [rbp+18h] BYREF

  pvArrayT = a3;
  v3 = 4294967294LL;
  result = -2147024774;
  if ( celemCapacityDesired <= 0xFFFFFFFE )
  {
    celemCapacity = this->_celemCapacity;
    result = 0;
    if ( celemCapacityDesired > celemCapacity )
    {
      v7 = 2 * celemCapacity;
      if ( is_mul_ok(celemCapacity, 2uLL) )
      {
        result = 0;
      }
      else
      {
        v7 = -1LL;
        result = -2147024362;
      }
      if ( result >= 0 )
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
                     &pvArrayT,
                     (v3 * (unsigned __int128)0x20uLL) >> 64,
                     this->_parray,
                     32 * v3,
                     (void **)&pvArrayT);
          if ( result >= 0 )
          {
            this->_parray = pvArrayT;
            this->_celemCapacity = v3;
          }
        }
        else
        {
          return -2147024362;
        }
      }
    }
  }
  return result;
}
