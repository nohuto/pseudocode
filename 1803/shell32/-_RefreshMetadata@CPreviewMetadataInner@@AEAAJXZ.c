/*
 * XREFs of ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x18001F188
 * Callers:
 *     ?OnContentsChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x18001F150 (-OnContentsChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?Notify@CPreviewMetadataInner@@UEAAJPEBG@Z @ 0x18006AB10 (-Notify@CPreviewMetadataInner@@UEAAJPEBG@Z.c)
 *     ?OnFolderChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x18037D360 (-OnFolderChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?OnSelectedItemChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x18037D3F0 (-OnSelectedItemChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?OnSelectionChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x18037D410 (-OnSelectionChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?_CancelEdits@CPreviewMetadataInner@@IEAAXXZ @ 0x18037E188 (-_CancelEdits@CPreviewMetadataInner@@IEAAXXZ.c)
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x18037F1C4 (-_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 *     ?_Persist@CPreviewMetadataInner@@IEAAXXZ @ 0x18037F408 (-_Persist@CPreviewMetadataInner@@IEAAXXZ.c)
 * Callees:
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18000DA0C (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z @ 0x18037D044 (-GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z.c)
 *     ?_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x18037EBF8 (-_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 *     ?_IsDifferentSelection@CPreviewMetadataInner@@AEAAHPEAUIShellItemArray@@KK@Z @ 0x18037F07C (-_IsDifferentSelection@CPreviewMetadataInner@@AEAAHPEAUIShellItemArray@@KK@Z.c)
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z @ 0x18037FA80 (-_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z.c)
 */

__int64 __fastcall CPreviewMetadataInner::_RefreshMetadata(CPreviewMetadataInner *this)
{
  HRESULT ShellItemArray; // esi
  __int64 v4; // rcx
  IUnknown *v5; // rcx
  unsigned int v6; // r15d
  unsigned int v7; // r14d
  int IsDifferentSelection; // eax
  __int64 v9; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+3Ch] [rbp-14h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-10h] BYREF

  ShellItemArray = 0;
  if ( IsPreviewPaneVisible(*((struct IUnknown **)this + 26)) )
  {
    if ( *((_QWORD *)this + 31) )
    {
      *((_DWORD *)this + 74) = 1;
      ShellItemArray = -2147467259;
    }
    else
    {
      v4 = *((_QWORD *)this + 39);
      if ( v4
        || (IUnknown_QueryService(
              *((IUnknown **)this + 26),
              &IID_ITrackEvents,
              &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
              (void **)this + 39),
            (v4 = *((_QWORD *)this + 39)) != 0) )
      {
        if ( !*((_DWORD *)this + 82) )
        {
          *((_DWORD *)this + 82) = 1;
          (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v4 + 24LL))(
            v4,
            L"PreviewMetadataInner",
            0LL,
            0LL);
        }
      }
      *((_DWORD *)this + 74) = 0;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0(v4, &PreviewPane_UpdateSelection_Start);
      v5 = (IUnknown *)*((_QWORD *)this + 26);
      ppvOut = 0LL;
      ShellItemArray = IUnknown_QueryService(v5, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
      if ( ShellItemArray < 0 )
        goto LABEL_19;
      punk = 0LL;
      ShellItemArray = GetShellItemArray((struct IFolderView *)ppvOut, (struct IShellItemArray **)&punk, &v12, &v11);
      if ( ShellItemArray >= 0 )
      {
        v6 = v11;
        v7 = v12;
        if ( *((_DWORD *)this + 84)
          || (IsDifferentSelection = CPreviewMetadataInner::_IsDifferentSelection(
                                       this,
                                       (struct IShellItemArray *)punk,
                                       v12,
                                       v11),
              (*((_DWORD *)this + 84) = IsDifferentSelection) != 0) )
        {
          CPreviewMetadataInner::_SetItemsShowingMode(this, 0LL);
          IUnknown_Set((IUnknown **)this + 33, punk);
          IsDifferentSelection = *((_DWORD *)this + 84);
          *((_DWORD *)this + 68) = v6;
        }
        *((_DWORD *)this + 69) = v7;
        if ( IsDifferentSelection || !*((_QWORD *)this + 29) )
          CPreviewMetadataInner::_FillPreviewPane(this, (struct IShellItemArray *)punk, v7, v6);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&punk);
      if ( ShellItemArray < 0 )
LABEL_19:
        CPreviewMetadataInner::_FillPreviewPane(this, 0LL, 0, 0);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
    }
    v9 = *((_QWORD *)this + 39);
    if ( v9 && *((_DWORD *)this + 82) )
    {
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v9 + 24LL))(
        v9,
        L"PreviewMetadataInner",
        0LL,
        1LL);
      *((_DWORD *)this + 82) = 0;
    }
    *((_DWORD *)this + 84) = 0;
  }
  return (unsigned int)ShellItemArray;
}
