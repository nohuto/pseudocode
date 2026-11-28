/*
 * XREFs of ?_UseItemsView@CDefView@@AEAAHXZ @ 0x1800B19E0
 * Callers:
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x180034DDC (-_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x180035A74 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?_GetFolderViewOptions@CDefView@@AEAA?AW4FOLDERVIEWOPTIONS@@XZ @ 0x1800B1B68 (-_GetFolderViewOptions@CDefView@@AEAA-AW4FOLDERVIEWOPTIONS@@XZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800CA698 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_UseItemsView(struct IViewSettings **this)
{
  enum FOLDERFLAGS FolderFlags; // ebx
  char FolderViewOptions; // di
  unsigned int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  BOOL v9; // eax
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h]

  FolderFlags = IViewSettings_GetFolderFlags(this[163]);
  FolderViewOptions = CDefView::_GetFolderViewOptions((CDefView *)this);
  v4 = 1;
  if ( (int)IUnknown_GetClassID(this[67], &v11) < 0 )
    goto LABEL_26;
  v5 = v11 - 0x4F2530E18FD8B88DLL;
  if ( v11 == 0x4F2530E18FD8B88DLL )
    v5 = v12 + 0x150F9AC2C2AAD454LL;
  if ( !v5 )
    goto LABEL_26;
  v6 = v11 - *(_QWORD *)&CLSID_AddNewAppFolder.Data1;
  if ( v11 == *(_QWORD *)&CLSID_AddNewAppFolder.Data1 )
    v6 = v12 - *(_QWORD *)CLSID_AddNewAppFolder.Data4;
  if ( !v6 )
    goto LABEL_26;
  v7 = v11 - *(_QWORD *)&CLSID_AppUpdateFolder.Data1;
  if ( v11 == *(_QWORD *)&CLSID_AppUpdateFolder.Data1 )
    v7 = v12 - *(_QWORD *)CLSID_AppUpdateFolder.Data4;
  if ( !v7 )
    goto LABEL_26;
  v8 = v11 - *(_QWORD *)&CLSID_ChgRemoveAppFolder.Data1;
  if ( v11 == *(_QWORD *)&CLSID_ChgRemoveAppFolder.Data1 )
    v8 = v12 - *(_QWORD *)CLSID_ChgRemoveAppFolder.Data4;
  if ( v8 )
    v9 = (((unsigned int)CDefView::_GetViewFlags((__int64)this) >> 8) & 1) == 0;
  else
LABEL_26:
    v9 = 0;
  if ( !v9
    || (FolderViewOptions & 1) != 0
    || (FolderViewOptions & 2) != 0
    || (FolderViewOptions & 4) != 0
    || (FolderViewOptions & 8) != 0
    || (FolderFlags & 0x40000) != 0
    || (FolderFlags & 0x2000000) != 0
    || (FolderFlags & 0x4000000) != 0
    || (FolderFlags & 0x800) != 0 )
  {
    return 0;
  }
  return v4;
}
