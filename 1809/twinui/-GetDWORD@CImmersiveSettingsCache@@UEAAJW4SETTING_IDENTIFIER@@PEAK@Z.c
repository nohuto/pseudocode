/*
 * XREFs of ?GetDWORD@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAK@Z @ 0x180351230
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BDB4 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180085E48 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_GetIndexFromAdvancedGestureSettingId@CImmersiveSettingsCache@@AEAAJW4SETTING_IDENTIFIER@@PEAK@Z @ 0x180351320 (-_GetIndexFromAdvancedGestureSettingId@CImmersiveSettingsCache@@AEAAJW4SETTING_IDENTIFIER@@PEAK@.c)
 */

__int64 __fastcall CImmersiveSettingsCache::GetDWORD(__int64 a1, unsigned int a2, _DWORD *a3)
{
  unsigned int v6; // ebp
  __int64 v7; // rcx
  int v8; // ecx
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  int v13; // eax
  unsigned int v15; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v16; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v16, (RTL_SRWLOCK *)(a1 + 104));
  v6 = 0;
  *a3 = 0;
  if ( (int)CImmersiveSettingsCache::_GetIndexFromAdvancedGestureSettingId(v7, a2, &v15) >= 0 )
  {
    v8 = *(_DWORD *)(a1 + 4LL * v15 + 140);
LABEL_15:
    *a3 = v8;
    goto LABEL_16;
  }
  v9 = a2 - 8;
  if ( !v9 )
  {
    v8 = *(_DWORD *)(a1 + 120);
    goto LABEL_15;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v13 = *(_DWORD *)(a1 + 124);
    goto LABEL_13;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v13 = *(_DWORD *)(a1 + 128);
    goto LABEL_13;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v13 = *(_DWORD *)(a1 + 132);
    goto LABEL_13;
  }
  if ( v12 == 1 )
  {
    v13 = *(_DWORD *)(a1 + 136);
LABEL_13:
    *a3 = v13;
    goto LABEL_16;
  }
  v6 = -2147467259;
LABEL_16:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v16);
  return v6;
}
