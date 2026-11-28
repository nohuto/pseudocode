/*
 * XREFs of ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ @ 0x18000DAC8
 * Callers:
 *     ?OnContentsChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x18000DB40 (-OnContentsChanged@CPreviewTitleAreaInner@@UEAAJXZ.c)
 *     ?Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z @ 0x18000DD90 (-Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z.c)
 *     ?OnFolderChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x180380610 (-OnFolderChanged@CPreviewTitleAreaInner@@UEAAJXZ.c)
 *     ?OnSelectedItemChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x180380620 (-OnSelectedItemChanged@CPreviewTitleAreaInner@@UEAAJXZ.c)
 * Callees:
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18000DA0C (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z @ 0x18037D044 (-GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z.c)
 *     ?_IsDifferentSelection@CPreviewTitleAreaInner@@AEAA_NPEAUIShellItemArray@@KK@Z @ 0x18038175C (-_IsDifferentSelection@CPreviewTitleAreaInner@@AEAA_NPEAUIShellItemArray@@KK@Z.c)
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x1803818A0 (-_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::_RefreshMetadata(IUnknown **this)
{
  HRESULT ShellItemArray; // esi
  _QWORD *v4; // r15
  IUnknown *v5; // rcx
  IUnknown *v6; // rcx
  unsigned int v7; // r12d
  unsigned int v8; // r14d
  char IsDifferentSelection; // al
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+3Ch] [rbp-14h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(this, &PreviewPane_UpdateSelection_Start);
  ShellItemArray = 0;
  if ( IsPreviewPaneVisible(this[26]) )
  {
    v4 = this + 29;
    v5 = this[29];
    if ( v5
      || (IUnknown_QueryService(
            this[26],
            &IID_ITrackEvents,
            &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
            (void **)this + 29),
          (v5 = this[29]) != 0LL) )
    {
      if ( !*((_BYTE *)this + 241) )
      {
        *((_BYTE *)this + 241) = 1;
        ((void (__fastcall *)(IUnknown *, const wchar_t *, _QWORD, _QWORD))v5->lpVtbl[1].QueryInterface)(
          v5,
          L"PreviewTitleAreaInner",
          0LL,
          0LL);
      }
    }
    v6 = this[26];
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
      if ( *((_BYTE *)this + 240)
        || (IsDifferentSelection = CPreviewTitleAreaInner::_IsDifferentSelection(
                                     (CPreviewTitleAreaInner *)this,
                                     (struct IShellItemArray *)punk,
                                     v12,
                                     v11),
            (*((_BYTE *)this + 240) = IsDifferentSelection) != 0) )
      {
        IUnknown_Set(this + 32, punk);
        IsDifferentSelection = *((_BYTE *)this + 240);
        *((_DWORD *)this + 61) = v7;
      }
      *((_DWORD *)this + 62) = v8;
      if ( IsDifferentSelection )
        CPreviewTitleAreaInner::_QueueUpExtractionWorkItem(
          (CPreviewTitleAreaInner *)this,
          (struct IShellItemArray *)punk,
          v8,
          v7);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&punk);
    if ( ShellItemArray < 0 )
LABEL_17:
      CPreviewTitleAreaInner::_QueueUpExtractionWorkItem((CPreviewTitleAreaInner *)this, 0LL, 0, 0);
    if ( *v4
      && *((_BYTE *)this + 241)
      && (*(int (__fastcall **)(_QWORD, const wchar_t *, _QWORD, __int64))(*(_QWORD *)*v4 + 24LL))(
           *v4,
           L"PreviewTitleAreaInner",
           0LL,
           1LL) >= 0 )
    {
      *((_BYTE *)this + 241) = 0;
    }
    *((_BYTE *)this + 240) = 0;
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  }
  return (unsigned int)ShellItemArray;
}
