/*
 * XREFs of ?_GetSelection@CFolderMenu@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x1803C6D88
 * Callers:
 *     ?InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803C5950 (-InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803C5C90 (-QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     GetSelectionFromSite @ 0x18010D0B4 (GetSelectionFromSite.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolderMenu::_GetSelection(CFolderMenu *this, struct IShellItemArray **a2)
{
  char *v2; // rdi
  __int64 (__fastcall ***v4)(_QWORD, GUID *, struct IShellItemArray **); // rcx

  v2 = (char *)this + 80;
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IShellItemArray **))*((_QWORD *)this + 10);
  if ( v4 )
    return (**v4)(v4, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2);
  STORAGE_SHCreateShellItemArrayFromDataObject(*((_QWORD *)this + 9), &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v2);
  v4 = *(__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellItemArray **))v2;
  if ( *(_QWORD *)v2 )
    return (**v4)(v4, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2);
  else
    return GetSelectionFromSite(*((IUnknown **)this + 1), a2);
}
