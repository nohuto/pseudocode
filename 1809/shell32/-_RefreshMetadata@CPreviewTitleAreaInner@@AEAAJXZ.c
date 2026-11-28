/*
 * XREFs of ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ @ 0x18001C448
 * Callers:
 *     ?OnContentsChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x18001C400 (-OnContentsChanged@CPreviewTitleAreaInner@@UEAAJXZ.c)
 *     ?Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z @ 0x180020310 (-Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z.c)
 *     ?OnFolderChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x1803EC1A0 (-OnFolderChanged@CPreviewTitleAreaInner@@UEAAJXZ.c)
 *     ?OnSelectedItemChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x1803EC1E0 (-OnSelectedItemChanged@CPreviewTitleAreaInner@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18002026C (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z @ 0x1803E8420 (-GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z.c)
 *     ?_IsDifferentSelection@CPreviewTitleAreaInner@@AEAA_NPEAUIShellItemArray@@KK@Z @ 0x1803ED374 (-_IsDifferentSelection@CPreviewTitleAreaInner@@AEAA_NPEAUIShellItemArray@@KK@Z.c)
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x1803ED4BC (-_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::_RefreshMetadata(IUnknown **this)
{
  HRESULT ShellItemArray; // esi
  _QWORD *v4; // r14
  IUnknown *v5; // rcx
  IUnknown *v6; // rcx
  unsigned int v7; // r12d
  unsigned int v8; // r15d
  char IsDifferentSelection; // al
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+3Ch] [rbp-14h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(this, &PreviewPane_UpdateSelection_Start);
  ShellItemArray = 0;
  if ( (unsigned int)IsPreviewPaneVisible(this[27]) )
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
        ((void (__fastcall *)(IUnknown *, const wchar_t *, _QWORD, _QWORD))v5->lpVtbl[1].QueryInterface)(
          v5,
          L"PreviewTitleAreaInner",
          0LL,
          0LL);
      }
    }
    v6 = this[27];
    ppvOut = 0LL;
    ShellItemArray = IUnknown_QueryService(v6, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
    if ( ShellItemArray < 0 )
      goto LABEL_17;
    punk = 0LL;
    ShellItemArray = GetShellItemArray((struct IFolderView *)ppvOut, (struct IShellItemArray **)&punk, &v12, &v11);
    if ( ShellItemArray >= 0 )
    {
      v7 = v11;
      v8 = v12;
      if ( *((_BYTE *)this + 248)
        || (IsDifferentSelection = CPreviewTitleAreaInner::_IsDifferentSelection(
                                     (CPreviewTitleAreaInner *)this,
                                     (struct IShellItemArray *)punk,
                                     v12,
                                     v11),
            (*((_BYTE *)this + 248) = IsDifferentSelection) != 0) )
      {
        IUnknown_Set(this + 33, punk);
        IsDifferentSelection = *((_BYTE *)this + 248);
        *((_DWORD *)this + 63) = v7;
      }
      *((_DWORD *)this + 64) = v8;
      if ( IsDifferentSelection )
        CPreviewTitleAreaInner::_QueueUpExtractionWorkItem(
          (CPreviewTitleAreaInner *)this,
          (struct IShellItemArray *)punk,
          v8,
          v7);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&punk);
    if ( ShellItemArray < 0 )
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
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  }
  return (unsigned int)ShellItemArray;
}
