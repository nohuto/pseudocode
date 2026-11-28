/*
 * XREFs of ?_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z @ 0x18025F630
 * Callers:
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z @ 0x18025F560 (-_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z @ 0x18021DFA0 (-GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z @ 0x18025EAF0 (-_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z.c)
 *     ?_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@PEAPEAUISharedBitmap@@@Z @ 0x18025F0C0 (-_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::_PrefetchThumbnail(
        struct IGangImageList **this,
        int a2,
        int a3,
        struct ITEM_IMAGE_RESULT *a4,
        IShellFolder *a5,
        unsigned int a6)
{
  int ChildILIconSize; // ebx
  struct IGangImageList *v11; // rcx
  struct IItem *v12; // rbx
  const ITEMIDLIST *v13; // rax
  struct ISharedBitmap *v15; // [rsp+30h] [rbp-38h] BYREF

  ChildILIconSize = -2147467259;
  if ( a3 >= *((_DWORD *)a4 + 6) )
  {
    ChildILIconSize = CImagePrefetchWorkItem::_GetChildILIconSize((CImagePrefetchWorkItem *)this, a6, (int *)&v15);
    if ( ChildILIconSize >= 0 )
    {
      if ( (_DWORD)v15 == a3 )
      {
        v11 = this[11];
        v15 = 0LL;
        ChildILIconSize = GetAggregateChildImageList(
                            v11,
                            a6,
                            1u,
                            &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                            (void **)&v15);
        if ( ChildILIconSize >= 0 )
          ChildILIconSize = ((__int64 (__fastcall *)(struct ISharedBitmap *, _QWORD, __int64))v15->lpVtbl[4].GetFormat)(
                              v15,
                              *(unsigned int *)a4,
                              1LL);
        ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v15);
      }
      else
      {
        ChildILIconSize = -2147483638;
      }
      if ( ChildILIconSize == -2147483638 )
      {
        v12 = (struct IItem *)*((_QWORD *)a4 + 2);
        v13 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a4 + 1) + 24LL))(*((_QWORD *)a4 + 1));
        ChildILIconSize = CImagePrefetchWorkItem::_LoadThumbnail((CImagePrefetchWorkItem *)this, a3, a5, v13, v12, &v15);
        if ( ChildILIconSize < 0 )
          return (unsigned int)ChildILIconSize;
        if ( a2 )
          *((_QWORD *)a4 + 6) = v15;
        else
          *((_QWORD *)a4 + 7) = v15;
      }
      if ( ChildILIconSize >= 0 )
        *((_DWORD *)a4 + 8) = 1;
    }
  }
  return (unsigned int)ChildILIconSize;
}
