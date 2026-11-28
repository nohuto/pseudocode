/*
 * XREFs of ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x180055468
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x180022518 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z.c)
 *     ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18005570C (-CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     GetThreadIconCache @ 0x180055C8C (GetThreadIconCache.c)
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800582C0 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 *     ?GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18008719C (-GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     FreeThreadIconCache @ 0x1800CD9C0 (FreeThreadIconCache.c)
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EEC9C (-_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x1804F4A4C (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x180055B2C (-_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z.c)
 */

__int64 __fastcall CachedSTAObject_SetObject(unsigned int a1, struct IUnknown *a2)
{
  int CachedSTAObject; // edi
  volatile signed __int32 *v4; // rbx
  void *lpMem; // [rsp+40h] [rbp+18h] BYREF

  CachedSTAObject = 1;
  if ( a1 != -1 )
  {
    CachedSTAObject = _GetCachedSTAObject(a1, 0LL, (struct CCachedSTAObject **)&lpMem);
    if ( CachedSTAObject < 0 )
    {
      return 1;
    }
    else
    {
      v4 = (volatile signed __int32 *)lpMem;
      IUnknown_Set((IUnknown **)lpMem + 4, a2);
      if ( _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
        CZeroInitNew::operator delete(lpMem);
    }
  }
  return (unsigned int)CachedSTAObject;
}
