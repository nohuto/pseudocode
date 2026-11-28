/*
 * XREFs of ?CreateInstance@CImagePrefetchWorkItem@@SAJAEBUIMAGE_PREFETCH_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x1802B9FFC
 * Callers:
 *     ?GetPrefetchTask@CItemThumbnail@@UEAAJHHPEAUIItemThumbnailCallback@@PEAPEAUIFrameWorkItem@@@Z @ 0x1802BAD40 (-GetPrefetchTask@CItemThumbnail@@UEAAJHHPEAUIItemThumbnailCallback@@PEAPEAUIFrameWorkItem@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CFrameWorkItem@@QEAA@XZ @ 0x1800C2898 (--0CFrameWorkItem@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@CImagePrefetchWorkItem@@AEAAJAEBUIMAGE_PREFETCH_PARAMS@@@Z @ 0x1802BAF60 (-Initialize@CImagePrefetchWorkItem@@AEAAJAEBUIMAGE_PREFETCH_PARAMS@@@Z.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::CreateInstance(
        const struct IMAGE_PREFETCH_PARAMS *a1,
        struct IFrameWorkItem **a2)
{
  CFrameWorkItem *v4; // rax
  CFrameWorkItem *v5; // rbx
  int v6; // edi

  *a2 = 0LL;
  v4 = (CFrameWorkItem *)DirectUI::HAllocAndZero((DirectUI *)0xB0);
  v5 = v4;
  if ( v4 )
  {
    CFrameWorkItem::CFrameWorkItem(v4);
    *(_QWORD *)v5 = &CImagePrefetchWorkItem::`vftable';
    *((_QWORD *)v5 + 9) = 0LL;
    *((_QWORD *)v5 + 11) = 0LL;
    *((_QWORD *)v5 + 21) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = CImagePrefetchWorkItem::Initialize(v5, a1);
    if ( v6 >= 0 )
      (**(void (__fastcall ***)(CFrameWorkItem *, GUID *, struct IFrameWorkItem **))v5)(
        v5,
        &GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
        a2);
    (*(void (__fastcall **)(CFrameWorkItem *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
