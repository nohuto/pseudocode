/*
 * XREFs of ??0CContextMenuForwarder@@QAE@PAUIUnknown@@@Z @ 0x69BB17BA
 * Callers:
 *     ??0CResultsMenuWrap@@QAE@PAUIDataObject@@PAUIContextMenu@@@Z @ 0x69BB19D6 (--0CResultsMenuWrap@@QAE@PAUIDataObject@@PAUIContextMenu@@@Z.c)
 *     ??0CContextMenuRenameVerb@@QAE@PAUIUnknown@@K@Z @ 0x69CB5694 (--0CContextMenuRenameVerb@@QAE@PAUIUnknown@@K@Z.c)
 *     ??0CContextMenuWithoutVerbs@@QAE@PAUIUnknown@@PBG@Z @ 0x69CB5735 (--0CContextMenuWithoutVerbs@@QAE@PAUIUnknown@@PBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CContextMenuForwarder *__thiscall CContextMenuForwarder::CContextMenuForwarder(
        CContextMenuForwarder *this,
        struct IUnknown *a2)
{
  *((_DWORD *)this + 7) = a2;
  *(_DWORD *)this = &CContextMenuForwarder::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 1) = &CResultsMenuWrap::`vftable'{for `IObjectWithSite'};
  *((_DWORD *)this + 2) = &CResultsMenuWrap::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 3) = &CResultsMenuWrap::`vftable'{for `IObjectWithSelection'};
  *((_DWORD *)this + 4) = &CResultsMenuWrap::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_DWORD *)this + 5) = &CResultsMenuWrap::`vftable'{for `IContextMenuForProgInvoke'};
  *((_DWORD *)this + 6) = &CResultsMenuWrap::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 16) = 1;
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))a2->AddRef)(a2->AddRef, a2);
  (***((void (__thiscall ****)(_DWORD, _DWORD, GUID *, char *))this + 7))(
    ***((_DWORD ***)this + 7),
    *((_DWORD *)this + 7),
    &_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
    (char *)this + 32);
  (***((void (__thiscall ****)(_DWORD, _DWORD, GUID *, char *))this + 7))(
    ***((_DWORD ***)this + 7),
    *((_DWORD *)this + 7),
    &_GUID_000214e8_0000_0000_c000_000000000046,
    (char *)this + 36);
  (***((void (__thiscall ****)(_DWORD, _DWORD, GUID *, char *))this + 7))(
    ***((_DWORD ***)this + 7),
    *((_DWORD *)this + 7),
    &_GUID_000214e4_0000_0000_c000_000000000046,
    (char *)this + 40);
  (***((void (__thiscall ****)(_DWORD, _DWORD, GUID *, char *))this + 7))(
    ***((_DWORD ***)this + 7),
    *((_DWORD *)this + 7),
    &_GUID_000214f4_0000_0000_c000_000000000046,
    (char *)this + 44);
  (***((void (__thiscall ****)(_DWORD, _DWORD, GUID *, char *))this + 7))(
    ***((_DWORD ***)this + 7),
    *((_DWORD *)this + 7),
    &_GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719,
    (char *)this + 48);
  (***((void (__thiscall ****)(_DWORD, _DWORD, GUID *, char *))this + 7))(
    ***((_DWORD ***)this + 7),
    *((_DWORD *)this + 7),
    &_GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c,
    (char *)this + 52);
  (***((void (__thiscall ****)(_DWORD, _DWORD, GUID *, char *))this + 7))(
    ***((_DWORD ***)this + 7),
    *((_DWORD *)this + 7),
    &_GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
    (char *)this + 56);
  (***((void (__thiscall ****)(_DWORD, _DWORD, GUID *, char *))this + 7))(
    ***((_DWORD ***)this + 7),
    *((_DWORD *)this + 7),
    &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
    (char *)this + 60);
  return this;
}
