/*
 * XREFs of ?EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z @ 0x1C01B0CCC
 * Callers:
 *     EdpProcessAppWork @ 0x1C01B0FF0 (EdpProcessAppWork.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     EdpWriteAppLearningEvt @ 0x1C01B1164 (EdpWriteAppLearningEvt.c)
 *     ?EdppAddItemToAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAKK@Z @ 0x1C01B123C (-EdppAddItemToAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAKK@Z.c)
 *     ?EdppFindItemInAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAPEAU_EDP_APP_CACHE_ITEM@@@Z @ 0x1C01B139C (-EdppFindItemInAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAPEAU_EDP_APP_CACHE_ITEM@@@Z.c)
 *     EdpGetInfoSize @ 0x1C01B13FC (EdpGetInfoSize.c)
 */

__int64 __fastcall EdpWriteLogAndCacheAppInfo(__int64 a1, int a2, char a3)
{
  unsigned int v6; // esi
  int ItemInAppCache; // ebx
  int v8; // ebx
  KIRQL v9; // di
  struct _LIST_ENTRY *v10; // rcx
  KIRQL v11; // al
  struct _LIST_ENTRY *v12; // rcx
  struct _EDP_APP_CACHE_ITEM *v13; // rdi
  struct _LIST_ENTRY *v14; // rcx
  unsigned int *v15; // r9
  unsigned int v17; // [rsp+20h] [rbp-49h]
  struct _EDP_APP_CACHE_ITEM *v18; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v19[2]; // [rsp+48h] [rbp-21h] BYREF
  _WORD v20[2]; // [rsp+50h] [rbp-19h] BYREF
  int v21; // [rsp+54h] [rbp-15h]
  __int64 v22; // [rsp+58h] [rbp-11h]
  int v23; // [rsp+60h] [rbp-9h]
  int v24; // [rsp+64h] [rbp-5h]
  unsigned __int8 v25[32]; // [rsp+68h] [rbp-1h] BYREF

  v20[1] = 0;
  v6 = 2 - (a3 != 0);
  v24 = 0;
  *(_QWORD *)v19 = 0LL;
  v18 = 0LL;
  if ( (int)EdpGetInfoSize(a1, v19) < 0 )
    return 87;
  v8 = BCryptHash(65LL, 0LL, 0LL, a1, v19[0], v25, 32);
  if ( v8 >= 0 || (ItemInAppCache = v8 | 0x10000000, ItemInAppCache >= 0) )
  {
    byte_1C020A5EC = ExAcquireSpinLockShared(&g_AppInfoCacheLock);
    v9 = byte_1C020A5EC;
    ItemInAppCache = EdppFindItemInAppCache(v10, v25, v6, &v18);
    if ( !ItemInAppCache )
    {
      ExReleaseSpinLockShared(&g_AppInfoCacheLock, v9);
      return (unsigned int)ItemInAppCache;
    }
    ExReleaseSpinLockShared(&g_AppInfoCacheLock, v9);
    v22 = a1;
    v20[0] = 1;
    v23 = a2;
    v21 = (a3 != 0) + 5;
    v11 = ExAcquireSpinLockExclusive(&g_AppInfoCacheLock);
    v13 = v18;
    byte_1C020A5EC = v11;
    if ( v18 )
    {
      if ( (v6 & *((_DWORD *)v18 + 8)) == 0 )
      {
LABEL_9:
        ItemInAppCache = EdpWriteAppLearningEvt(v20, &g_AppInfoCacheLock);
        if ( !ItemInAppCache )
        {
          if ( v13 )
            *((_DWORD *)v13 + 8) |= v6;
          else
            ItemInAppCache = EdppAddItemToAppCache(v14, v25, v6, v15, v17);
        }
        goto LABEL_15;
      }
      ItemInAppCache = 0;
    }
    else
    {
      ItemInAppCache = EdppFindItemInAppCache(v12, v25, v6, &v18);
      if ( ItemInAppCache )
      {
        v13 = v18;
        goto LABEL_9;
      }
    }
LABEL_15:
    ExReleaseSpinLockExclusive(&g_AppInfoCacheLock, byte_1C020A5EC);
  }
  return (unsigned int)ItemInAppCache;
}
