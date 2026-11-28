/*
 * XREFs of ?_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z @ 0x1802EBD68
 * Callers:
 *     ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z @ 0x1802EC27C (-_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z.c)
 *     ?_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z @ 0x1802EC9BC (-_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z @ 0x180298E10 (-GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImagePrefetchWorkItem::_GetChildILIconSize(struct IGangImageList **this, __int64 a2, int *a3)
{
  int AggregateChildImageList; // ebx
  int v6; // [rsp+30h] [rbp-28h] BYREF
  void *v7; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v8[8]; // [rsp+40h] [rbp-18h] BYREF

  *a3 = 0;
  v7 = 0LL;
  AggregateChildImageList = GetAggregateChildImageList(
                              this[11],
                              a2,
                              1u,
                              &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                              &v7);
  if ( AggregateChildImageList >= 0 )
  {
    AggregateChildImageList = (*(__int64 (__fastcall **)(void *, int *, _BYTE *))(*(_QWORD *)v7 + 128LL))(v7, &v6, v8);
    if ( AggregateChildImageList >= 0 )
      *a3 = v6;
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v7);
  return (unsigned int)AggregateChildImageList;
}
