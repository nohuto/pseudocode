/*
 * XREFs of CEncryptionContextMenuHandler_CreateInstance @ 0x180016DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Init_FolderContentsInfo@CEncryptionContextMenu@@QEAAJXZ @ 0x180016FC8 (-Init_FolderContentsInfo@CEncryptionContextMenu@@QEAAJXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEncryptionContextMenuHandler_CreateInstance(__int64 a1, unsigned __int64 a2, _QWORD *a3)
{
  int inited; // edi
  CEncryptionContextMenu *v6; // rax
  CEncryptionContextMenu *v7; // rbx

  *a3 = 0LL;
  inited = -2147024882;
  v6 = (CEncryptionContextMenu *)DirectUI::HAllocAndZero((DirectUI *)0x270, a2);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 3) = 0LL;
    *((_QWORD *)v6 + 5) = 0LL;
    *((_QWORD *)v6 + 6) = 0LL;
    *((_DWORD *)v6 + 14) = 0;
    *((_QWORD *)v6 + 8) = 0LL;
    *((_DWORD *)v6 + 18) = 0;
    *((_QWORD *)v6 + 10) = 0LL;
    *((_WORD *)v6 + 44) = 0;
    *((_QWORD *)v6 + 12) = 0LL;
    *((_DWORD *)v6 + 8) = 1;
    *(_QWORD *)v6 = &CEncryptionContextMenu::`vftable'{for `IContextMenu3'};
    *((_QWORD *)v6 + 1) = &CEncryptionContextMenu::`vftable'{for `IShellExtInit'};
    *((_QWORD *)v6 + 2) = &CEncryptionContextMenu::`vftable'{for `CObjectWithSite'};
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    inited = CEncryptionContextMenu::Init_FolderContentsInfo(v7);
    if ( inited >= 0 )
      inited = (**(__int64 (__fastcall ***)(CEncryptionContextMenu *, unsigned __int64, _QWORD *))v7)(v7, a2, a3);
    (*(void (__fastcall **)(CEncryptionContextMenu *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)inited;
}
