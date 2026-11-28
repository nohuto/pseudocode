/*
 * XREFs of ?CreateViewWindow2@CDefView@@UEAAJPEAU_SV2CVW2_PARAMS@@@Z @ 0x1801C2A40
 * Callers:
 *     ?CreateViewWindow@CDefView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1801C2AE0 (-CreateViewWindow@CDefView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagR.c)
 * Callees:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800B5C80 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::CreateViewWindow2(CDefView *this, struct _SV2CVW2_PARAMS *a2)
{
  __int64 v5; // rcx

  if ( a2->cbSize < 0x38 )
    return 2147942487LL;
  v5 = *((_QWORD *)this + 105);
  if ( v5 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD, UINT *))(*(_QWORD *)v5 + 24LL))(v5, 78LL, 0LL, &a2->pfs->fFlags);
  return CDefView::CreateViewWindow3(
           this,
           a2->psbOwner,
           (IUnknown *)a2->psvPrev,
           FVM_TILE,
           FWF_ALLOWRTLREADING|FWF_USESEARCHFOLDER|FWF_SUBSETGROUPS|FWF_NOBROWSERVIEWSTATE|FWF_AUTOCHECKSELECT|FWF_TRICHECKSELECT|FWF_EXTENDEDTILES|FWF_NOHEADERINALLVIEWS|FWF_NOCOLUMNHEADER|FWF_NOFILTERS|FWF_FULLROWSELECT|FWF_NOGROUPING|FWF_NOENUMREFRESH|FWF_CHECKSELECT|FWF_HIDEFILENAMES|FWF_NOWEBVIEW|FWF_SINGLECLICKACTIVATE|FWF_NOVISIBLE|FWF_SHOWSELALWAYS|FWF_NOICONS|FWF_ALIGNLEFT|FWF_NOSCROLL|FWF_NOCLIENTEDGE|FWF_TRANSPARENT|FWF_NOSUBFOLDERS|FWF_SINGLESEL|FWF_DESKTOP|FWF_BESTFITWINDOW|FWF_OWNERDATA|FWF_SNAPTOGRID|FWF_ABBREVIATEDNAMES|FWF_AUTOARRANGE,
           (enum FOLDERFLAGS)a2->pfs->fFlags,
           (enum FOLDERVIEWMODE)a2->pfs->ViewMode,
           a2->pvid,
           a2->prcView,
           &a2->hwndView);
}
