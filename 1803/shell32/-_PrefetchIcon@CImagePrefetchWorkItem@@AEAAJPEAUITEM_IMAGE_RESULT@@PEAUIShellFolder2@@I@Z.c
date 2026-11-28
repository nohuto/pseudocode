/*
 * XREFs of ?_PrefetchIcon@CImagePrefetchWorkItem@@AEAAJPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z @ 0x18025F42C
 * Callers:
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z @ 0x18025F560 (-_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     MapIDListToIconILIndex @ 0x1801AD778 (MapIDListToIconILIndex.c)
 *     ?GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z @ 0x18021DFA0 (-GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::_PrefetchIcon(
        CImagePrefetchWorkItem *this,
        struct ITEM_IMAGE_RESULT *a2,
        struct IShellFolder *a3,
        unsigned int a4)
{
  const ITEMIDLIST *v8; // rax
  int AggregateChildImageList; // ebx
  int v10; // edi
  struct IGangImageList *v11; // rcx
  int v13; // [rsp+30h] [rbp-48h] BYREF
  void *v14; // [rsp+38h] [rbp-40h] BYREF

  v13 = -1;
  if ( *((_BYTE *)a2 + 36) )
  {
    v8 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 1) + 24LL))(*((_QWORD *)a2 + 1));
    AggregateChildImageList = MapIDListToIconILIndex(a3, v8, 0x200u, &v13);
    if ( AggregateChildImageList < 0 )
      return (unsigned int)AggregateChildImageList;
    v10 = v13;
    *((_DWORD *)a2 + 10) = v13;
    *((_BYTE *)a2 + 36) = 0;
  }
  else
  {
    v10 = *((_DWORD *)a2 + 10);
  }
  v11 = (struct IGangImageList *)*((_QWORD *)this + 11);
  v14 = 0LL;
  AggregateChildImageList = GetAggregateChildImageList(v11, a4, 0, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v14);
  if ( AggregateChildImageList >= 0 )
  {
    AggregateChildImageList = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v14 + 144LL))(v14, &v13);
    if ( AggregateChildImageList >= 0 )
    {
      if ( v13 <= v10 )
        AggregateChildImageList = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v14 + 152LL))(
                                    v14,
                                    (unsigned int)(v10 + 1));
      if ( AggregateChildImageList >= 0 )
      {
        AggregateChildImageList = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v14 + 296LL))(
                                    v14,
                                    (unsigned int)v10,
                                    0LL);
        if ( AggregateChildImageList >= 0 )
          *((_DWORD *)a2 + 8) = 0;
      }
    }
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v14);
  return (unsigned int)AggregateChildImageList;
}
