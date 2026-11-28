/*
 * XREFs of ?ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z @ 0x1801A4788
 * Callers:
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180016D90 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x18032AB60 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x18033655C (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     HIMAGELIST_QueryInterface @ 0x1804B4488 (HIMAGELIST_QueryInterface.c)
 */

__int64 __fastcall ImageList_GetMirrored(struct _IMAGELIST *a1, struct IImageList **a2)
{
  HRESULT v3; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  v3 = HIMAGELIST_QueryInterface(a1, &GUID_e94cc23b_0916_4ba6_93f4_aa52b5355ee8, &ppv);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(void *, GUID *, struct IImageList **))(*(_QWORD *)ppv + 56LL))(
           ppv,
           &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
           a2);
  if ( ppv )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v3;
}
