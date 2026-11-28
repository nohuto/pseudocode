/*
 * XREFs of ?Release@CNavigationSite@@UEAAKXZ @ 0x1800E9110
 * Callers:
 *     ?s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E8F6C (-s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CNavigationSite@@WDA@EAAKXZ @ 0x18011BEC0 (-Release@CNavigationSite@@WDA@EAAKXZ.c)
 *     ?Release@CNavigationSite@@WEA@EAAKXZ @ 0x18011BED0 (-Release@CNavigationSite@@WEA@EAAKXZ.c)
 *     ?Release@CNavigationSite@@WEI@EAAKXZ @ 0x18011BEE0 (-Release@CNavigationSite@@WEI@EAAKXZ.c)
 * Callees:
 *     ??_GCNavigationSite@@UEAAPEAXI@Z @ 0x1800E9144 (--_GCNavigationSite@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CNavigationSite::Release(CNavigationSite *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    CNavigationSite::`scalar deleting destructor'(this, 1u);
  return v1;
}
