/*
 * XREFs of ?_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x1803EA21C
 * Callers:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x1800066FC (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 * Callees:
 *     ?_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ @ 0x1800E5C34 (-_StopTimedClearPane@CPreviewMetadataInner@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x1803EAE2C (-_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z @ 0x1803EB24C (-_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z.c)
 */

__int64 __fastcall CPreviewMetadataInner::_FillPreviewPane(
        CPreviewMetadataInner *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v8; // edi
  __int64 Action; // rax
  bool v10; // zf
  _DWORD v12[6]; // [rsp+20h] [rbp-48h] BYREF
  void (__fastcall *v13)(CPreviewMetadataInner **); // [rsp+38h] [rbp-30h]
  CPreviewMetadataInner *v14; // [rsp+40h] [rbp-28h]

  v8 = 0;
  CPreviewMetadataInner::_StopTimedClearPane(this);
  memset_0(v12, 0, 0x28uLL);
  v12[2] = 0;
  v12[3] = 0;
  v12[5] = -1;
  *(float *)&v12[1] = FLOAT_0_25;
  v13 = CPreviewMetadataInner::_ClearPane;
  v12[0] = 40;
  v12[4] = 0;
  v14 = this;
  Action = CreateAction(v12);
  v10 = *((_DWORD *)this + 66) == 2;
  *((_QWORD *)this + 41) = Action;
  if ( v10 || *((_DWORD *)this + 70) <= CPreviewMetadataInner::s_dwMaxViewableItems )
    return (unsigned int)CPreviewMetadataInner::_QueueUpExtractionWorkItem(this, a2, a3, a4);
  else
    CPreviewMetadataInner::_SetItemsShowingMode(this, 1LL);
  return v8;
}
