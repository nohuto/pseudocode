/*
 * XREFs of ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180338AA4
 * Callers:
 *     ?BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C62B0 (-BindToObject@CCommandFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800937C4 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?Release@CCommandFolder@@UEAAKXZ @ 0x1800C5C80 (-Release@CCommandFolder@@UEAAKXZ.c)
 *     ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C5D28 (-_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Initialize@CCommandFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800C6440 (-Initialize@CCommandFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z @ 0x1800C6470 (-_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z.c)
 *     ??0CCommandFolder@@QEAA@XZ @ 0x1800C66B4 (--0CCommandFolder@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandFolder::_CreateFolder(
        const ITEMIDLIST **this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  int CommandFromItemID; // ebx
  CCommandFolder *v9; // rax
  LPVOID *v10; // rdi
  struct IEnumExplorerCommand *v11; // rsi
  LPVOID pv; // [rsp+20h] [rbp-58h] BYREF
  void *v14; // [rsp+28h] [rbp-50h] BYREF
  struct IEnumExplorerCommand *v15; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v16[8]; // [rsp+38h] [rbp-40h] BYREF

  *a4 = 0LL;
  CommandFromItemID = CCommandFolder::_GetCommandFromItemID(
                        (CCommandFolder *)this,
                        a2,
                        &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                        &v14);
  if ( CommandFromItemID >= 0 )
  {
    CommandFromItemID = (*(__int64 (__fastcall **)(void *, _BYTE *))(*(_QWORD *)v14 + 72LL))(v14, v16);
    if ( CommandFromItemID >= 0 )
    {
      if ( (v16[0] & 1) != 0 )
      {
        CommandFromItemID = (*(__int64 (__fastcall **)(void *, struct IEnumExplorerCommand **))(*(_QWORD *)v14 + 80LL))(
                              v14,
                              &v15);
        if ( CommandFromItemID >= 0 )
        {
          CommandFromItemID = SHILCombine(this[8], (const ITEMIDLIST *)a2, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
          if ( CommandFromItemID >= 0 )
          {
            v9 = (CCommandFolder *)DirectUI::HAllocAndZero((DirectUI *)0x68);
            if ( v9 )
              v10 = (LPVOID *)CCommandFolder::CCommandFolder(v9);
            else
              v10 = 0LL;
            if ( v10 )
            {
              v11 = v15;
              CommandFromItemID = CCommandFolder::Initialize(v10 + 1, (const struct _ITEMIDLIST_ABSOLUTE *)pv);
              if ( CommandFromItemID >= 0 )
              {
                CCommandFolder::_AppendCommands((CCommandFolder *)v10, v11);
                CommandFromItemID = QISearch(v10, &stru_1804EEE40, a3, a4);
              }
              CCommandFolder::Release((CCommandFolder *)v10);
            }
            else
            {
              CommandFromItemID = -2147024882;
            }
            CoTaskMemFree(pv);
          }
          ((void (__fastcall *)(struct IEnumExplorerCommand *))v15->lpVtbl->Release)(v15);
        }
      }
      else
      {
        CommandFromItemID = -2147467262;
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)CommandFromItemID;
}
