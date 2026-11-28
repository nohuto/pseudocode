/*
 * XREFs of ??1CBitBucketEnum@@AEAA@XZ @ 0x18028C804
 * Callers:
 *     ?Release@CBitBucketEnum@@UEAAKXZ @ 0x18028EE10 (-Release@CBitBucketEnum@@UEAAKXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 *     ?Release@CBitBucket@@UEAAKXZ @ 0x18009F500 (-Release@CBitBucket@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CBitBucketEnum::~CBitBucketEnum(CBitBucketEnum *this)
{
  struct _DPA *v2; // rcx
  CBitBucket *v3; // rcx
  struct _DPA *v4; // rcx

  *(_QWORD *)this = &CBitBucketEnum::`vftable';
  v2 = (struct _DPA *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *((_QWORD *)this + 3) = 0LL;
  }
  v3 = (CBitBucket *)*((_QWORD *)this + 2);
  *((_DWORD *)this + 8) = 0;
  CBitBucket::Release(v3);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 16LL))(*((_QWORD *)this + 5));
  v4 = (struct _DPA *)*((_QWORD *)this + 3);
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 3) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 3) = 0LL;
  }
}
