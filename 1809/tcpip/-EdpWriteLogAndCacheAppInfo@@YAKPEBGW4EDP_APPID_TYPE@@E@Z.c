/*
 * XREFs of ?EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z @ 0x1C01B8DB0
 * Callers:
 *     EdpProcessAppWork @ 0x1C01B9084 (EdpProcessAppWork.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x1C00E5190 (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     EdpWriteAppLearningEvt @ 0x1C01B91F4 (EdpWriteAppLearningEvt.c)
 *     ?EdppAddItemToAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAKK@Z @ 0x1C01B92C8 (-EdppAddItemToAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAKK@Z.c)
 *     ?EdppFindItemInAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAPEAU_EDP_APP_CACHE_ITEM@@@Z @ 0x1C01B9424 (-EdppFindItemInAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAPEAU_EDP_APP_CACHE_ITEM@@@Z.c)
 *     EdpGetInfoSize @ 0x1C01B9484 (EdpGetInfoSize.c)
 */

__int64 __fastcall EdpWriteLogAndCacheAppInfo(__int64 a1, int a2, char a3)
{
  unsigned int v6; // edi
  unsigned int ItemInAppCache; // ebx
  int v8; // ebx
  KIRQL v9; // si
  struct _LIST_ENTRY *v10; // rcx
  const struct reg_FeatureDescriptor *v11; // rcx
  struct _LIST_ENTRY *v12; // rcx
  struct _LIST_ENTRY *v13; // rcx
  struct _LIST_ENTRY *v14; // rcx
  unsigned int *v15; // r9
  struct _EDP_APP_CACHE_ITEM *v16; // rsi
  unsigned int v18; // [rsp+20h] [rbp-49h]
  struct _EDP_APP_CACHE_ITEM *v19; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v20; // [rsp+48h] [rbp-21h] BYREF
  _WORD v21[2]; // [rsp+50h] [rbp-19h] BYREF
  int v22; // [rsp+54h] [rbp-15h]
  __int64 v23; // [rsp+58h] [rbp-11h]
  int v24; // [rsp+60h] [rbp-9h]
  unsigned __int8 v25[32]; // [rsp+68h] [rbp-1h] BYREF

  v19 = 0LL;
  v6 = 2 - (a3 != 0);
  if ( (int)EdpGetInfoSize(a1, &v20) < 0 )
    return 87;
  v8 = BCryptHash(65LL, 0LL, 0LL, a1, v20, v25, 32);
  if ( v8 >= 0 || (ItemInAppCache = v8 | 0x10000000, (ItemInAppCache & 0x80000000) == 0) )
  {
    byte_1C0206F8C = ExAcquireSpinLockShared(&g_AppInfoCacheLock);
    v9 = byte_1C0206F8C;
    ItemInAppCache = EdppFindItemInAppCache(v10, v25, v6, &v19);
    if ( !ItemInAppCache )
    {
      ExReleaseSpinLockShared(&g_AppInfoCacheLock, v9);
      return ItemInAppCache;
    }
    ExReleaseSpinLockShared(&g_AppInfoCacheLock, v9);
    v23 = a1;
    v21[0] = 1;
    v24 = a2;
    v22 = (a3 != 0) + 5;
    byte_1C0206F8C = ExAcquireSpinLockExclusive(&g_AppInfoCacheLock);
    if ( EvaluateCurrentState(v11) )
    {
      ItemInAppCache = EdppFindItemInAppCache(v12, v25, v6, &v19);
      if ( !ItemInAppCache )
        goto LABEL_21;
      ItemInAppCache = EdpWriteAppLearningEvt(v21, &g_AppInfoCacheLock);
      if ( ItemInAppCache )
        goto LABEL_21;
      ItemInAppCache = EdppFindItemInAppCache(v13, v25, v6, &v19);
      if ( !ItemInAppCache )
        goto LABEL_21;
      if ( v19 )
      {
        *((_DWORD *)v19 + 8) |= v6;
LABEL_21:
        ExReleaseSpinLockExclusive(&g_AppInfoCacheLock, byte_1C0206F8C);
        return ItemInAppCache;
      }
    }
    else
    {
      v16 = v19;
      if ( v19 )
      {
        if ( (v6 & *((_DWORD *)v19 + 8)) != 0 )
        {
          ItemInAppCache = 0;
          goto LABEL_21;
        }
      }
      else
      {
        ItemInAppCache = EdppFindItemInAppCache(v12, v25, v6, &v19);
        if ( !ItemInAppCache )
          goto LABEL_21;
        v16 = v19;
      }
      ItemInAppCache = EdpWriteAppLearningEvt(v21, &g_AppInfoCacheLock);
      if ( ItemInAppCache )
        goto LABEL_21;
      if ( v16 )
      {
        *((_DWORD *)v16 + 8) |= v6;
        goto LABEL_21;
      }
    }
    ItemInAppCache = EdppAddItemToAppCache(v14, v25, v6, v15, v18);
    goto LABEL_21;
  }
  return ItemInAppCache;
}
