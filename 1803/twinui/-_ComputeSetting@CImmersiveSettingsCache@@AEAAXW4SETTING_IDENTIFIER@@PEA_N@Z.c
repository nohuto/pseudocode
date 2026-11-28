/*
 * XREFs of ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x1802EFFAC
 * Callers:
 *     ?_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z @ 0x1802F025C (-_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_GetIndexFromAdvancedGestureSettingId@CImmersiveSettingsCache@@AEAAJW4SETTING_IDENTIFIER@@PEAK@Z @ 0x1802F0108 (-_GetIndexFromAdvancedGestureSettingId@CImmersiveSettingsCache@@AEAAJW4SETTING_IDENTIFIER@@PEAK@.c)
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z @ 0x1802F011C (-_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z.c)
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z @ 0x1802F0194 (-_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z.c)
 */

void __fastcall CImmersiveSettingsCache::_ComputeSetting(RTL_SRWLOCK *a1, int a2, _BYTE *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  RTL_SRWLOCK *v9; // r8
  __int64 v10; // rdx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  RTL_SRWLOCK *v15; // r8
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  unsigned int v20; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v21; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v21, a1 + 26);
  if ( (int)CImmersiveSettingsCache::_GetIndexFromAdvancedGestureSettingId(v6, (unsigned int)a2, &v20) >= 0 )
  {
    v8 = (unsigned int)a2;
    v9 = (RTL_SRWLOCK *)((char *)a1 + 4 * v20 + 244);
LABEL_29:
    CImmersiveSettingsCache::_LoadSetting(v7, v8, v9, a3);
    goto LABEL_30;
  }
  v10 = 7LL;
  if ( a2 > 7 )
  {
    v8 = 8LL;
    v16 = a2 - 8;
    if ( !v16 )
    {
      v9 = a1 + 28;
      goto LABEL_29;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      v9 = (RTL_SRWLOCK *)((char *)a1 + 228);
      v8 = 9LL;
      goto LABEL_29;
    }
    v18 = v17 - 1;
    if ( !v18 )
    {
      v9 = a1 + 29;
      v8 = 10LL;
      goto LABEL_29;
    }
    v19 = v18 - 1;
    if ( !v19 )
    {
      v9 = (RTL_SRWLOCK *)((char *)a1 + 236);
      v8 = 11LL;
      goto LABEL_29;
    }
    if ( v19 == 1 )
    {
      v9 = a1 + 30;
      v8 = 12LL;
      goto LABEL_29;
    }
  }
  else
  {
    if ( a2 == 7 )
    {
      v15 = (RTL_SRWLOCK *)((char *)a1 + 221);
      goto LABEL_17;
    }
    if ( !a2 )
    {
      v15 = a1 + 27;
      v10 = 0LL;
      goto LABEL_17;
    }
    v11 = a2 - 1;
    if ( !v11 )
    {
      v15 = (RTL_SRWLOCK *)((char *)a1 + 222);
      v10 = 1LL;
      goto LABEL_17;
    }
    v12 = v11 - 2;
    if ( !v12 )
    {
      v15 = (RTL_SRWLOCK *)((char *)a1 + 218);
      v10 = 3LL;
      goto LABEL_17;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      v15 = (RTL_SRWLOCK *)((char *)a1 + 217);
      v10 = 4LL;
      goto LABEL_17;
    }
    v14 = v13 - 1;
    if ( !v14 )
    {
      v15 = (RTL_SRWLOCK *)((char *)a1 + 219);
      v10 = 5LL;
      goto LABEL_17;
    }
    if ( v14 == 1 )
    {
      v15 = (RTL_SRWLOCK *)((char *)a1 + 220);
      v10 = 6LL;
LABEL_17:
      CImmersiveSettingsCache::_LoadSetting(v7, v10, v15, a3);
    }
  }
LABEL_30:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v21);
}
