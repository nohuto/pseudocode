/*
 * XREFs of ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x180017DF0
 * Callers:
 *     ?Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z @ 0x180005320 (-Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z.c)
 *     ?Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z @ 0x1800057D0 (-Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z.c)
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x18000EC78 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x180017D48 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 *     ?OnSelectedItemChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x1803E61E0 (-OnSelectedItemChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1803ED490 (-Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1803ED6B0 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsReadingPaneVisible(struct IUnknown *a1)
{
  unsigned int v1; // ebx
  HRESULT v2; // eax
  BOOL v3; // ecx
  BOOL value; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( IUnknown_QueryService(
         a1,
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    v2 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ReadingPaneSizer_Visible", &value);
    v3 = value;
    if ( v2 < 0 )
      v3 = 0;
    v1 = v3;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v1;
}
