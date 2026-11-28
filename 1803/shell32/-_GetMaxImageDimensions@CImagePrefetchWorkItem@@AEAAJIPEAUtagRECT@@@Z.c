/*
 * XREFs of ?_GetMaxImageDimensions@CImagePrefetchWorkItem@@AEAAJIPEAUtagRECT@@@Z @ 0x18025EC64
 * Callers:
 *     ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x18025D2C0 (-DoWork@CImagePrefetchWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z @ 0x18021DFA0 (-GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::_GetMaxImageDimensions(
        CImagePrefetchWorkItem *this,
        unsigned int a2,
        struct tagRECT *a3)
{
  int *v6; // rax
  int v7; // r14d
  int AggregateChildImageList; // ebx
  int v9; // edi
  struct _DSA *v10; // rcx
  unsigned int *ItemPtr; // rax
  unsigned int *v12; // rsi
  __int64 v13; // rcx
  int v14; // eax
  LONG right; // ecx
  LONG bottom; // edx
  bool v17; // cc
  LONG v19; // [rsp+30h] [rbp-20h] BYREF
  LONG v20; // [rsp+34h] [rbp-1Ch] BYREF
  void *v21; // [rsp+38h] [rbp-18h] BYREF
  _DWORD v22[2]; // [rsp+40h] [rbp-10h] BYREF

  SetRectEmpty(a3);
  v6 = (int *)*((_QWORD *)this + 9);
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  AggregateChildImageList = 0;
  v9 = 0;
  do
  {
    if ( v9 >= v7 )
      break;
    v10 = (struct _DSA *)*((_QWORD *)this + 9);
    v19 = 0;
    v20 = 0;
    ItemPtr = (unsigned int *)g_pfn_DSA_GetItemPtr(v10, v9);
    v12 = ItemPtr;
    v13 = *((_QWORD *)ItemPtr + 6);
    if ( v13 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v13 + 32LL))(v13, v22);
      right = v22[0];
      AggregateChildImageList = v14;
      bottom = v22[1];
    }
    else
    {
      v21 = 0LL;
      AggregateChildImageList = GetAggregateChildImageList(
                                  *((struct IGangImageList **)this + 11),
                                  a2,
                                  ItemPtr[8] == 1,
                                  &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                                  &v21);
      if ( AggregateChildImageList >= 0 )
      {
        AggregateChildImageList = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, LONG *, LONG *))(*(_QWORD *)v21 + 264LL))(
                                    v21,
                                    *v12,
                                    0LL,
                                    &v19,
                                    &v20);
        if ( AggregateChildImageList < 0 )
          AggregateChildImageList = (*(__int64 (__fastcall **)(void *, LONG *, LONG *))(*(_QWORD *)v21 + 128LL))(
                                      v21,
                                      &v19,
                                      &v20);
      }
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v21);
      right = v19;
      bottom = v20;
    }
    if ( AggregateChildImageList >= 0 )
    {
      if ( a3->right > right )
        right = a3->right;
      v17 = a3->bottom <= bottom;
      a3->right = right;
      if ( !v17 )
        bottom = a3->bottom;
      a3->bottom = bottom;
    }
    ++v9;
  }
  while ( AggregateChildImageList >= 0 );
  return (unsigned int)AggregateChildImageList;
}
