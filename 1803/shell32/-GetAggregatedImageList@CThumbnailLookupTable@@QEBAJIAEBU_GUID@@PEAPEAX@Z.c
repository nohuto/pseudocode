/*
 * XREFs of ?GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x18021E030
 * Callers:
 *     ?IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z @ 0x18021E7DC (-IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z.c)
 *     ?_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z @ 0x18021F528 (-_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z.c)
 *     ?_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z @ 0x18021FB3C (-_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z.c)
 *     ?_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z @ 0x18021FDC4 (-_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z.c)
 *     ?_ResetImage@CThumbnailLookupTable@@AEAAJPEAU_tltnode@@H@Z @ 0x18021FF24 (-_ResetImage@CThumbnailLookupTable@@AEAAJPEAU_tltnode@@H@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThumbnailLookupTable::GetAggregatedImageList(
        CThumbnailLookupTable *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  LODWORD(a4) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct _GUID *, void **))(**((_QWORD **)this + 5) + 32LL))(
                  *((_QWORD *)this + 5),
                  a2,
                  a3,
                  a4);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  return (unsigned int)a4;
}
