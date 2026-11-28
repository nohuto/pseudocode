/*
 * XREFs of RefreshOverlayImages @ 0x18008E288
 * Callers:
 *     SHELL32_RefreshOverlayImages @ 0x18008E280 (SHELL32_RefreshOverlayImages.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18008E9F0 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     IconCacheFlush @ 0x1800A04F8 (IconCacheFlush.c)
 * Callees:
 *     _GetIconOverlayManagerImpl @ 0x18008E318 (_GetIconOverlayManagerImpl.c)
 *     ?Release@CFSIconOverlayManager@@UEAAKXZ @ 0x18008E790 (-Release@CFSIconOverlayManager@@UEAAKXZ.c)
 *     ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z @ 0x18008E7C0 (-RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

int RefreshOverlayImages()
{
  int result; // eax
  __int64 v1; // rdx
  __int64 (__fastcall *v2)(CFSIconOverlayManager *__hidden, unsigned int); // rax
  __int64 (*v3)(void); // rax
  CFSIconOverlayManager *v4; // [rsp+30h] [rbp+8h] BYREF

  result = GetIconOverlayManagerImpl(0LL, &v4);
  if ( result >= 0 )
  {
    v1 = g_fLoadExternalOverlays != 0 ? 3 : 0;
    v2 = *(__int64 (__fastcall **)(CFSIconOverlayManager *__hidden, unsigned int))(*(_QWORD *)qword_1805FC100 + 40LL);
    if ( v2 == CFSIconOverlayManager::RefreshOverlayImages )
      CFSIconOverlayManager::RefreshOverlayImages(qword_1805FC100, v1);
    else
      v2(qword_1805FC100, v1);
    v3 = *(__int64 (**)(void))(*(_QWORD *)v4 + 16LL);
    if ( (char *)v3 == (char *)CFSIconOverlayManager::Release )
      return CFSIconOverlayManager::Release(v4);
    else
      return v3();
  }
  return result;
}
