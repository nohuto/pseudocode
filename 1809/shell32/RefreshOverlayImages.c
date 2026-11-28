/*
 * XREFs of RefreshOverlayImages @ 0x1800802BC
 * Callers:
 *     SHELL32_RefreshOverlayImages @ 0x1800802B0 (SHELL32_RefreshOverlayImages.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800A2464 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     IconCacheFlush @ 0x1800B2154 (IconCacheFlush.c)
 * Callees:
 *     _GetIconOverlayManagerImpl @ 0x180080310 (_GetIconOverlayManagerImpl.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 RefreshOverlayImages()
{
  __int64 result; // rax
  __int64 v1; // [rsp+30h] [rbp+8h] BYREF

  result = GetIconOverlayManagerImpl(0LL, &v1);
  if ( (int)result >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_18067B0A0 + 40LL))(
      qword_18067B0A0,
      g_fLoadExternalOverlays != 0 ? 3 : 0);
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
