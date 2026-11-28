/*
 * XREFs of RefreshOverlayImages @ 0x18003301C
 * Callers:
 *     SHELL32_RefreshOverlayImages @ 0x180033010 (SHELL32_RefreshOverlayImages.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18003AD8C (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     IconCacheFlush @ 0x1800A3954 (IconCacheFlush.c)
 * Callees:
 *     _GetIconOverlayManagerImpl @ 0x18003307C (_GetIconOverlayManagerImpl.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 RefreshOverlayImages()
{
  __int64 result; // rax
  __int64 v1; // [rsp+30h] [rbp+8h] BYREF

  result = GetIconOverlayManagerImpl(0LL, &v1);
  if ( (int)result >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1806D86E8 + 40LL))(
      qword_1806D86E8,
      g_fLoadExternalOverlays != 0 ? 3 : 0);
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
