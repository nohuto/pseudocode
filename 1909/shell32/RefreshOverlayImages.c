/*
 * XREFs of RefreshOverlayImages @ 0x18005F96C
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18005F4C4 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     SHELL32_RefreshOverlayImages @ 0x18005F960 (SHELL32_RefreshOverlayImages.c)
 *     IconCacheFlush @ 0x1800C88A0 (IconCacheFlush.c)
 * Callees:
 *     _GetIconOverlayManagerImpl @ 0x18005F9CC (_GetIconOverlayManagerImpl.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 RefreshOverlayImages()
{
  __int64 result; // rax
  __int64 v1; // [rsp+30h] [rbp+8h] BYREF

  result = GetIconOverlayManagerImpl(0LL, &v1);
  if ( (int)result >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_18067E3C0 + 40LL))(
      qword_18067E3C0,
      g_fLoadExternalOverlays != 0 ? 3 : 0);
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
