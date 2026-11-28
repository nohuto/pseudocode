/*
 * XREFs of ?BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C62B0
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x1800C4EB4 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 *     ?BindToStorage@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180337B00 (-BindToStorage@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180094F94 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C5D28 (-_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180338AA4 (-_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CCommandFolder::BindToObject(
        CCommandFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v9; // ebx
  _WORD *v10; // rbp
  __int64 v11; // rax
  __int64 v12; // rax
  int CommandFromItemID; // eax
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF
  void *v16; // [rsp+38h] [rbp-50h] BYREF

  *a5 = 0LL;
  v9 = SHILCloneFirst(a2, (struct _ITEMID_CHILD **)&pv);
  if ( v9 >= 0 )
  {
    v10 = (_WORD *)((char *)a2 + *(unsigned __int16 *)a2);
    if ( v10 && *v10 )
    {
      v9 = CCommandFolder::_CreateFolder(
             this,
             (const struct _ITEMID_CHILD *)pv,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v16);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(void *, _WORD *, struct IBindCtx *, const struct _GUID *, void **))(*(_QWORD *)v16 + 40LL))(
               v16,
               v10,
               a3,
               a4,
               a5);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
      }
      goto LABEL_11;
    }
    v11 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IShellFolder.Data1;
    if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IShellFolder.Data1 )
      v11 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IShellFolder.Data4;
    if ( v11 )
    {
      v12 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IExplorerCommand.Data1;
      if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IExplorerCommand.Data1 )
        v12 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IExplorerCommand.Data4;
      if ( v12 )
      {
        v9 = -2147467262;
LABEL_11:
        CoTaskMemFree(pv);
        return (unsigned int)v9;
      }
      CommandFromItemID = CCommandFolder::_GetCommandFromItemID(this, (const struct _ITEMID_CHILD *)pv, a4, a5);
    }
    else
    {
      CommandFromItemID = CCommandFolder::_CreateFolder(this, (const struct _ITEMID_CHILD *)pv, a4, a5);
    }
    v9 = CommandFromItemID;
    goto LABEL_11;
  }
  return (unsigned int)v9;
}
