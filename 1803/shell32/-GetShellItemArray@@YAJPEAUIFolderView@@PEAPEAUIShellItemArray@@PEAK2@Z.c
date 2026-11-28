/*
 * XREFs of ?GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z @ 0x18037D044
 * Callers:
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ @ 0x18000DAC8 (-_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ.c)
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x18001F188 (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 *     ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18037D1B0 (-OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801801F4 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 */

__int64 __fastcall GetShellItemArray(
        struct IFolderView *a1,
        struct IShellItemArray **a2,
        unsigned int *a3,
        unsigned int *a4)
{
  struct IFolderViewVtbl *lpVtbl; // rax
  unsigned int v9; // eax
  unsigned int v10; // ecx
  struct IShellItemArray *v11; // rcx
  int v12; // ebx
  struct IShellItemArray *v13; // rax
  unsigned int v15; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItemArray *v16; // [rsp+38h] [rbp-18h] BYREF
  int v17; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0;
  lpVtbl = a1->lpVtbl;
  v16 = 0LL;
  v15 = 0;
  if ( ((int (__fastcall *)(struct IFolderView *, __int64, GUID *, struct IShellItemArray **))lpVtbl->Items)(
         a1,
         1LL,
         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
         &v16) >= 0
    && (int)IShellItemArray_GetEstimatedCount(v16, &v15) >= 0 )
  {
    v9 = v15;
    if ( v15 )
    {
      v10 = v15;
LABEL_14:
      if ( a3 )
        *a3 = v10;
      if ( a4 )
        *a4 = v9;
      v13 = v16;
      v16 = 0LL;
      v12 = 0;
      *a2 = v13;
      goto LABEL_20;
    }
  }
  v11 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    ((void (__fastcall *)(struct IShellItemArray *))v11->lpVtbl->Release)(v11);
  }
  v12 = ((__int64 (__fastcall *)(struct IFolderView *, __int64, int *))a1->lpVtbl->ItemCount)(a1, 2LL, &v17);
  if ( v12 >= 0 )
  {
    v10 = v17;
    if ( v17 < 0 )
    {
      v12 = -2147024362;
      goto LABEL_20;
    }
    v9 = v15;
    goto LABEL_14;
  }
LABEL_20:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v16);
  return (unsigned int)v12;
}
