/*
 * XREFs of ?_FireDoneWithFocus@CPreviewMetadataInner@@AEAAXXZ @ 0x1803E95AC
 * Callers:
 *     ?_CancelEdits@CPreviewMetadataInner@@IEAAXXZ @ 0x1803E89C8 (-_CancelEdits@CPreviewMetadataInner@@IEAAXXZ.c)
 *     ?_Persist@CPreviewMetadataInner@@IEAAXXZ @ 0x1803E9E14 (-_Persist@CPreviewMetadataInner@@IEAAXXZ.c)
 * Callees:
 *     ?_HideSaveCancelButtons@CPreviewMetadataInner@@AEAAXXZ @ 0x1800ECDD4 (-_HideSaveCancelButtons@CPreviewMetadataInner@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall CPreviewMetadataInner::_FireDoneWithFocus(CPreviewMetadataInner *this)
{
  _BYTE v2[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v3; // [rsp+28h] [rbp-30h]

  CPreviewMetadataInner::_HideSaveCancelButtons(this);
  v3 = CPreviewMetadataInner::DoneWithFocus;
  DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v2, 1, 0);
}
