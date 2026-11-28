/*
 * XREFs of ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ @ 0x18002AE28
 * Callers:
 *     ?Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z @ 0x180029170 (-Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z.c)
 *     ?OnContentsChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x18002AEB0 (-OnContentsChanged@CPreviewTitleAreaInner@@UEAAJXZ.c)
 *     ?OnFolderChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x18040EDD0 (-OnFolderChanged@CPreviewTitleAreaInner@@UEAAJXZ.c)
 *     ?OnSelectedItemChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x18040EE10 (-OnSelectedItemChanged@CPreviewTitleAreaInner@@UEAAJXZ.c)
 * Callees:
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x1800290D0 (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z @ 0x18040AEBC (-GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z.c)
 *     ?_IsDifferentSelection@CPreviewTitleAreaInner@@AEAA_NPEAUIShellItemArray@@KK@Z @ 0x18041000C (-_IsDifferentSelection@CPreviewTitleAreaInner@@AEAA_NPEAUIShellItemArray@@KK@Z.c)
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x180410158 (-_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPreviewTitleAreaInner::_RefreshMetadata(IUnknown **this)
{
  HRESULT Service; // esi
  _QWORD *v4; // r14
  IUnknown *v5; // rcx
  unsigned int v6; // r12d
  unsigned int v7; // r15d
  char IsDifferentSelection; // al
  void **v9; // [rsp+20h] [rbp-40h]
  unsigned int v10; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-2Ch] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  void *ppvOut[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v9 = ppvOut;
    McGenEventWrite_EtwEventWriteTransfer(this, &PreviewPane_UpdateSelection_Start);
  }
  Service = 0;
  if ( IsPreviewPaneVisible(this[27]) )
  {
    v4 = this + 30;
    v5 = this[30];
    if ( v5
      || (IUnknown_QueryService(
            this[27],
            &IID_ITrackEvents,
            &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
            (void **)this + 30),
          (v5 = this[30]) != 0LL) )
    {
      if ( !*((_BYTE *)this + 249) )
      {
        *((_BYTE *)this + 249) = 1;
        ((void (__fastcall *)(IUnknown *, const wchar_t *, _QWORD, _QWORD, void **))v5->lpVtbl[1].QueryInterface)(
          v5,
          L"PreviewTitleAreaInner",
          0LL,
          0LL,
          v9);
      }
    }
    ppvOut[0] = 0LL;
    Service = IUnknown_QueryService(this[27], &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, ppvOut);
    if ( Service < 0 )
      goto LABEL_17;
    punk = 0LL;
    Service = GetShellItemArray((struct IFolderView *)ppvOut[0], (struct IShellItemArray **)&punk, &v11, &v10);
    if ( Service >= 0 )
    {
      v6 = v10;
      v7 = v11;
      if ( *((_BYTE *)this + 248)
        || (IsDifferentSelection = CPreviewTitleAreaInner::_IsDifferentSelection(
                                     (CPreviewTitleAreaInner *)this,
                                     (struct IShellItemArray *)punk,
                                     v11,
                                     v10),
            (*((_BYTE *)this + 248) = IsDifferentSelection) != 0) )
      {
        IUnknown_Set(this + 33, punk);
        *((_DWORD *)this + 63) = v6;
        IsDifferentSelection = *((_BYTE *)this + 248);
      }
      *((_DWORD *)this + 64) = v7;
      if ( IsDifferentSelection )
        CPreviewTitleAreaInner::_QueueUpExtractionWorkItem(
          (CPreviewTitleAreaInner *)this,
          (struct IShellItemArray *)punk,
          v7,
          v6);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&punk);
    if ( Service < 0 )
LABEL_17:
      CPreviewTitleAreaInner::_QueueUpExtractionWorkItem((CPreviewTitleAreaInner *)this, 0LL, 0, 0);
    if ( *v4
      && *((_BYTE *)this + 249)
      && (*(int (__fastcall **)(_QWORD, const wchar_t *, _QWORD, __int64))(*(_QWORD *)*v4 + 24LL))(
           *v4,
           L"PreviewTitleAreaInner",
           0LL,
           1LL) >= 0 )
    {
      *((_BYTE *)this + 249) = 0;
    }
    *((_BYTE *)this + 248) = 0;
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(ppvOut);
  }
  return (unsigned int)Service;
}
