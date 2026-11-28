/*
 * XREFs of ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x1801D8968
 * Callers:
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D8A4C (-GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180296B24 (-_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x1801D8ED0 (-_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z.c)
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x1801DDB90 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 */

__int64 __fastcall CachedSTAObject_SetObject(DWORD a1, struct IUnknown *a2)
{
  int CachedSTAObject; // edi
  CCachedSTAObject *v4; // rbx
  CCachedSTAObject *v6; // [rsp+40h] [rbp+18h] BYREF

  CachedSTAObject = 1;
  if ( a1 != -1 )
  {
    CachedSTAObject = _GetCachedSTAObject(a1, 0LL, &v6);
    if ( CachedSTAObject < 0 )
    {
      return 1;
    }
    else
    {
      v4 = v6;
      IUnknown_Set((IUnknown **)v6 + 4, a2);
      CCachedSTAObject::Release(v4);
    }
  }
  return (unsigned int)CachedSTAObject;
}
