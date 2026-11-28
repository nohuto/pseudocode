/*
 * XREFs of ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x18000C028
 * Callers:
 *     ?LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ @ 0x18000BDD0 (-LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x18000BFF0 (-OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?Invoke@CPreviewThumbnailInner@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180010010 (-Invoke@CPreviewThumbnailInner@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXC.c)
 *     ?Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z @ 0x180021FD0 (-Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z.c)
 *     ?OnEvent@CPreviewThumbnailInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803E5A30 (-OnEvent@CPreviewThumbnailInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnFolderChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x1803E5AB0 (-OnFolderChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?OnSelectedItemChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x1803E5B40 (-OnSelectedItemChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?OnTypeChange@CPreviewThumbnailInner@@UEAAJPEAUIFileDialog@@@Z @ 0x1803E5BB0 (-OnTypeChange@CPreviewThumbnailInner@@UEAAJPEAUIFileDialog@@@Z.c)
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z @ 0x1803EA4DC (-_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z.c)
 * Callees:
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18000C0D0 (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x180021ED0 (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18006BC10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x1800A1290 (SHGetIDListFromObject.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800D1F48 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z @ 0x1800E22E4 (-IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ @ 0x1803E5FEC (-_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ.c)
 *     ?_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803E6060 (-_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_QueueUpFetchWorkItem@CPreviewThumbnailInner@@AEAAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z @ 0x1803E64A4 (-_QueueUpFetchWorkItem@CPreviewThumbnailInner@@AEAAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z.c)
 *     ?_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z @ 0x1803E67D8 (-_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z.c)
 */

__int64 __fastcall CPreviewThumbnailInner::_UpdateItems(CPreviewThumbnailInner *this, int a2, int a3)
{
  HRESULT WorkItem; // edi
  int (__fastcall ***v8)(_QWORD, GUID *, void **); // rcx
  int v9; // esi
  int v10; // r14d
  IUnknown *v11; // rcx
  unsigned int v12; // edi
  int v13; // ecx
  __int128 *v14; // rax
  __int128 v15; // xmm0
  void *ppvOut; // [rsp+30h] [rbp-59h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-51h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-49h] BYREF
  _DWORD v19[5]; // [rsp+50h] [rbp-39h] BYREF
  __int128 v20; // [rsp+64h] [rbp-25h]
  CPreviewThumbnailInner *v21; // [rsp+78h] [rbp-11h]
  struct IShellItemArray *v22; // [rsp+80h] [rbp-9h]
  int MaxImageCount; // [rsp+88h] [rbp-1h]
  struct IShellItemArray *v24; // [rsp+90h] [rbp+7h] BYREF
  _BYTE v25[8]; // [rsp+98h] [rbp+Fh] BYREF

  if ( *((_DWORD *)this + 70)
    || *((_DWORD *)this + 76) && (unsigned int)IsReadingPaneVisible(*((struct IUnknown **)this + 27))
    || !*((_DWORD *)this + 76) && (unsigned int)IsPreviewPaneVisible(*((struct IUnknown **)this + 27)) )
  {
    v8 = (int (__fastcall ***)(_QWORD, GUID *, void **))*((_QWORD *)this + 41);
    if ( v8 )
    {
      if ( (**v8)(v8, &GUID_b46d8745_436d_40be_8678_d564ec183b0b, &ppvOut) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 41) + 32LL))(*((_QWORD *)this + 41), 0LL);
      ATL::CComPtr<ITipAutoCompleteClient>::Release((char *)this + 328);
    }
    v24 = 0LL;
    v9 = 0;
    pv[0] = 0LL;
    v10 = 0;
    if ( *((_DWORD *)this + 70)
      || (int)_GetSaveDialogThumbnailTarget(*((struct IUnknown **)this + 27), (struct _ITEMIDLIST_ABSOLUTE **)pv) < 0 )
    {
      v11 = (IUnknown *)*((_QWORD *)this + 27);
      ppvOut = 0LL;
      WorkItem = IUnknown_QueryService(v11, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
      if ( WorkItem >= 0 )
      {
        v12 = *((_DWORD *)this + 76) != 0 ? 1 : -2147483647;
        if ( (*(int (__fastcall **)(void *, _QWORD, _BYTE *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, v12, v25) < 0
          || (*(int (__fastcall **)(void *, _QWORD, GUID *, struct IShellItemArray **))(*(_QWORD *)ppvOut + 64LL))(
               ppvOut,
               v12,
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               &v24) < 0 )
        {
          v10 = 1;
          WorkItem = SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl);
          if ( WorkItem >= 0 )
          {
            WorkItem = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, &ppidl, &v24);
            CoTaskMemFree(ppidl);
          }
        }
        else
        {
          IUnknown_GetCurrentBrowserProgressSession(*((struct IUnknown **)this + 27), (unsigned int *)&ppidl);
          v13 = *((_DWORD *)this + 76);
          v19[0] = (_DWORD)ppidl;
          v19[3] = *((_DWORD *)this + 69);
          v14 = (__int128 *)&TOID_VerticalDevirtualizeSelectionTask;
          if ( !v13 )
            v14 = (__int128 *)&TOID_HorizontalDevirtualizeSelectionTask;
          v19[4] = v13;
          v19[1] = a2;
          v19[2] = a3;
          v21 = this;
          v15 = *v14;
          v22 = v24;
          v20 = v15;
          MaxImageCount = CPreviewThumbnailInner::_GetMaxImageCount(this);
          WorkItem = CPreviewThumbnailInner::_QueueUpFetchWorkItem(
                       this,
                       (const struct SELECTION_DEVIRTUALIZATION_PARAMS *)v19);
          if ( WorkItem >= 0 )
            v9 = 1;
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
    }
    else
    {
      WorkItem = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, pv, &v24);
      CoTaskMemFree(pv[0]);
    }
    if ( WorkItem >= 0 && !v9 )
      WorkItem = CPreviewThumbnailInner::_SetAndFetch(this, v24, v10, a2, a3);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v24);
  }
  else
  {
    *((_DWORD *)this + 68) = 1;
    return 0;
  }
  return (unsigned int)WorkItem;
}
