/*
 * XREFs of ?s_CreateInstance@CExecuteCommon@@SAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@ZAEBU_GUID@@PEAPEAX@Z @ 0x18023DE34
 * Callers:
 *     CBurnExecute_CreateInstance @ 0x18023E690 (CBurnExecute_CreateInstance.c)
 *     CCloseWindowExecute_CreateInstance @ 0x18023E6B0 (CCloseWindowExecute_CreateInstance.c)
 *     CIncludeInLibraryExecute_CreateInstance @ 0x18023E960 (CIncludeInLibraryExecute_CreateInstance.c)
 *     CInvertSelectionExecute_CreateInstance @ 0x18023E980 (CInvertSelectionExecute_CreateInstance.c)
 *     CMenuBarExecute_CreateInstance @ 0x18023E9A0 (CMenuBarExecute_CreateInstance.c)
 *     COpenSearchViewSiteExecute_CreateInstance @ 0x18023EA70 (COpenSearchViewSiteExecute_CreateInstance.c)
 *     CRenameExecute_CreateInstance @ 0x18023EDE0 (CRenameExecute_CreateInstance.c)
 *     CSelectAllExecute_CreateInstance @ 0x18023EED0 (CSelectAllExecute_CreateInstance.c)
 *     CSelectModeExecute_CreateInstance @ 0x18023EEF0 (CSelectModeExecute_CreateInstance.c)
 *     CSelectNoneExecute_CreateInstance @ 0x18023EF40 (CSelectNoneExecute_CreateInstance.c)
 *     CTopViewRestoreDefaultExecute_CreateInstance @ 0x18028D000 (CTopViewRestoreDefaultExecute_CreateInstance.c)
 * Callees:
 *     ??0CExecuteCommandBase@@QEAA@XZ @ 0x1800F9B74 (--0CExecuteCommandBase@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExecuteCommon::s_CreateInstance(
        int (*a1)(struct IUnknown *, struct IShellItemArray *, struct IBindCtx *),
        const struct _GUID *a2,
        void **a3)
{
  unsigned int v6; // edi
  CExecuteCommandBase *v7; // rax
  CExecuteCommandBase *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CExecuteCommandBase *)operator new((DirectUI *)0x78, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    CExecuteCommandBase::CExecuteCommandBase(v7);
    *((_QWORD *)v8 + 14) = a1;
    *((_QWORD *)v8 + 2) = &CExecuteCommon::`vftable'{for `IExecuteCommand'};
    *(_QWORD *)v8 = &CExecuteOpenSearchDescription::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v8 + 3) = &CRunAsNewUser::`vftable'{for `IObjectWithAssociationElement'};
    *((_QWORD *)v8 + 4) = &CHelpExecute::`vftable'{for `IObjectWithSelection'};
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = (**(__int64 (__fastcall ***)(CExecuteCommandBase *, const struct _GUID *, void **))v8)(v8, a2, a3);
    (*(void (__fastcall **)(CExecuteCommandBase *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v6;
}
