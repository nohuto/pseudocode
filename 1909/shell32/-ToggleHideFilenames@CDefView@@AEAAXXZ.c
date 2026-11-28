/*
 * XREFs of ?ToggleHideFilenames@CDefView@@AEAAXXZ @ 0x1801D04BC
 * Callers:
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801D8C50 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801DA54C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x180078B90 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 */

void __fastcall CDefView::ToggleHideFilenames(struct IViewSettings **this)
{
  int FolderFlags; // eax

  FolderFlags = IViewSettings_GetFolderFlags(this[163]);
  *((_DWORD *)this + 342) |= 0x20000u;
  (*(void (__fastcall **)(struct IViewSettings *, __int64, _QWORD))(*(_QWORD *)this[163] + 72LL))(
    this[163],
    0x20000LL,
    FolderFlags ^ 0x20000u);
}
