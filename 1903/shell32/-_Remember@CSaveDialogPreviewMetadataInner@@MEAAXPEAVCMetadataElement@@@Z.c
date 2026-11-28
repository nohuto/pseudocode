/*
 * XREFs of ?_Remember@CSaveDialogPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z @ 0x1803EAAF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ @ 0x1803EA4F8 (-_PersistCore@CPreviewMetadataInner@@IEAAJXZ.c)
 *     ?_Remember@CPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z @ 0x1803EA980 (-_Remember@CPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z.c)
 */

void __fastcall CSaveDialogPreviewMetadataInner::_Remember(IUnknown **this, struct CMetadataElement *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  CPreviewMetadataInner::_Remember((CPreviewMetadataInner *)this, a2);
  if ( IUnknown_QueryService(
         this[27],
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 168LL))(ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  CPreviewMetadataInner::_PersistCore((CPreviewMetadataInner *)this, v3, v4);
}
