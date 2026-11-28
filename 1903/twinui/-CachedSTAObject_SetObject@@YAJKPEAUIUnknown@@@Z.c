/*
 * XREFs of ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x180269A40
 * Callers:
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180269AAC (-GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18031E1A4 (-_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x180269D50 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x180269EF8 (-_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z.c)
 */

__int64 __fastcall CachedSTAObject_SetObject(unsigned int tlsThreadRef, IUnknown *punk)
{
  int CachedSTAObject; // edi
  CCachedSTAObject *v4; // rbx
  CCachedSTAObject *pgoc; // [rsp+40h] [rbp+18h] BYREF

  CachedSTAObject = 1;
  if ( tlsThreadRef != -1 )
  {
    CachedSTAObject = _GetCachedSTAObject(tlsThreadRef, 0LL, &pgoc);
    if ( CachedSTAObject < 0 )
    {
      return 1;
    }
    else
    {
      v4 = pgoc;
      IUnknown_Set(&pgoc->_punkCached, punk);
      CCachedSTAObject::Release((CFileSysBindData *)v4);
    }
  }
  return (unsigned int)CachedSTAObject;
}
