/*
 * XREFs of ?s_CreateInstance@CExecuteCommon@@SAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@ZAEBU_GUID@@PEAPEAX@Z @ 0x18023E874
 * Callers:
 *     CBurnExecute_CreateInstance @ 0x18023F0D0 (CBurnExecute_CreateInstance.c)
 *     CCloseWindowExecute_CreateInstance @ 0x18023F0F0 (CCloseWindowExecute_CreateInstance.c)
 *     CIncludeInLibraryExecute_CreateInstance @ 0x18023F3A0 (CIncludeInLibraryExecute_CreateInstance.c)
 *     CInvertSelectionExecute_CreateInstance @ 0x18023F3C0 (CInvertSelectionExecute_CreateInstance.c)
 *     CMenuBarExecute_CreateInstance @ 0x18023F3E0 (CMenuBarExecute_CreateInstance.c)
 *     COpenSearchViewSiteExecute_CreateInstance @ 0x18023F4B0 (COpenSearchViewSiteExecute_CreateInstance.c)
 *     CRenameExecute_CreateInstance @ 0x18023F820 (CRenameExecute_CreateInstance.c)
 *     CSelectAllExecute_CreateInstance @ 0x18023F910 (CSelectAllExecute_CreateInstance.c)
 *     CSelectModeExecute_CreateInstance @ 0x18023F930 (CSelectModeExecute_CreateInstance.c)
 *     CSelectNoneExecute_CreateInstance @ 0x18023F980 (CSelectNoneExecute_CreateInstance.c)
 *     CTopViewRestoreDefaultExecute_CreateInstance @ 0x18028D890 (CTopViewRestoreDefaultExecute_CreateInstance.c)
 * Callees:
 *     ??0CExecuteCommandBase@@QEAA@XZ @ 0x1800F9F64 (--0CExecuteCommandBase@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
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
