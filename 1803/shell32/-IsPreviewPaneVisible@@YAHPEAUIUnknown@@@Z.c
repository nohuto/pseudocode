/*
 * XREFs of ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18000DA0C
 * Callers:
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ @ 0x18000DAC8 (-_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ.c)
 *     ?Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z @ 0x18000DD90 (-Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z.c)
 *     ?Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z @ 0x18000E4B0 (-Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z.c)
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x18000E5F8 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x18001F188 (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 *     ?Notify@CPreviewMetadataInner@@UEAAJPEBG@Z @ 0x18006AB10 (-Notify@CPreviewMetadataInner@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x180074020 (-Release@CCallbackPropertyBag@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall IsPreviewPaneVisible(struct IUnknown *a1)
{
  HRESULT v1; // eax
  BOOL v2; // ecx
  unsigned int (__fastcall *v3)(CCallbackPropertyBag *__hidden); // rax
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  BOOL value; // [rsp+28h] [rbp-20h] BYREF

  value = 1;
  if ( IUnknown_QueryService(
         a1,
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    v1 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"PreviewPaneSizer_Visible", &value);
    v2 = value;
    if ( v1 < 0 )
      v2 = 1;
    value = v2;
    v3 = *(unsigned int (__fastcall **)(CCallbackPropertyBag *__hidden))(*(_QWORD *)ppvOut + 16LL);
    if ( v3 == CCallbackPropertyBag::Release )
      CCallbackPropertyBag::Release((CCallbackPropertyBag *)ppvOut);
    else
      ((void (__fastcall *)(void *, unsigned int (__fastcall *)(CCallbackPropertyBag *__hidden)))v3)(
        ppvOut,
        CCallbackPropertyBag::Release);
  }
  return value;
}
