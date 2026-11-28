/*
 * XREFs of ?_GetViewItem@CPreviewTitleAreaInner@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803EA040
 * Callers:
 *     ?_GetNullSelectPropListsFromFolder@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z @ 0x1803E9EB4 (-_GetNullSelectPropListsFromFolder@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z.c)
 *     ?_GetNullSelectTitleString@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z @ 0x1803ECBC4 (-_GetNullSelectTitleString@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     SHGetItemFromObject @ 0x18002B420 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::_GetViewItem(IUnknown **this, const struct _GUID *a2, void **a3)
{
  HRESULT v4; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  v4 = IUnknown_QueryService(this[27], &IID_IFrameManager, &GUID_31e4fa78_02b4_419f_9430_7b7585237c77, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, IUnknown **))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &punk);
    if ( v4 >= 0 )
    {
      v4 = SHGetItemFromObject(punk, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, a3);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v4;
}
