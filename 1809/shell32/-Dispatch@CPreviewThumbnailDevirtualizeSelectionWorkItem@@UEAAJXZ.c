/*
 * XREFs of ?Dispatch@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x1803E6510
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800B5DFC (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_ClearCachedItemsOnShellItems@@YAXPEAUIUnknown@@@Z @ 0x1803E69BC (-_ClearCachedItemsOnShellItems@@YAXPEAUIUnknown@@@Z.c)
 *     ?_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E6BB8 (-_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBU_GUID@@PEAP.c)
 *     ?_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z @ 0x1803E753C (-_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z.c)
 */

__int64 __fastcall CPreviewThumbnailDevirtualizeSelectionWorkItem::Dispatch(
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this,
        const struct _GUID *a2)
{
  void *v3; // rcx
  int DevirtualizedSelection; // ebx
  int v5; // eax
  struct IUnknown *v7; // [rsp+30h] [rbp-20h] BYREF
  void *v8; // [rsp+38h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 28) )
  {
    v3 = 0LL;
    DevirtualizedSelection = -2147467259;
    v8 = 0LL;
    if ( *((_QWORD *)this + 10) )
    {
      v5 = CMarshaledInterface::_Unmarshal(
             (CPreviewThumbnailDevirtualizeSelectionWorkItem *)((char *)this + 80),
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v8,
             1);
      v3 = v8;
      DevirtualizedSelection = v5;
    }
    if ( DevirtualizedSelection >= 0 )
    {
      v7 = 0LL;
      DevirtualizedSelection = STORAGE_SHCreateShellItemArrayFromShellItem(
                                 v3,
                                 &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                 &v7);
      if ( DevirtualizedSelection >= 0 )
        DevirtualizedSelection = CPreviewThumbnailInner::_SetAndFetch(
                                   *((CPreviewThumbnailInner **)this + 16),
                                   (struct IShellItemArray *)v7,
                                   0,
                                   *((_DWORD *)this + 25),
                                   *((_DWORD *)this + 26));
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v7);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v8);
  }
  else
  {
    v7 = 0LL;
    DevirtualizedSelection = CPreviewThumbnailDevirtualizeSelectionWorkItem::_GetDevirtualizedSelection(
                               this,
                               a2,
                               (void **)&v7);
    if ( DevirtualizedSelection >= 0 )
    {
      DevirtualizedSelection = CPreviewThumbnailInner::_SetAndFetch(
                                 *((CPreviewThumbnailInner **)this + 16),
                                 (struct IShellItemArray *)v7,
                                 0,
                                 *((_DWORD *)this + 25),
                                 *((_DWORD *)this + 26));
      _ClearCachedItemsOnShellItems(v7);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v7);
  }
  return (unsigned int)DevirtualizedSelection;
}
