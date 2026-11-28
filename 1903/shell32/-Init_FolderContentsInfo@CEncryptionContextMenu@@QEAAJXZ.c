/*
 * XREFs of ?Init_FolderContentsInfo@CEncryptionContextMenu@@QEAAJXZ @ 0x180016FC8
 * Callers:
 *     CEncryptionContextMenuHandler_CreateInstance @ 0x180016DB0 (CEncryptionContextMenuHandler_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

__int64 __fastcall CEncryptionContextMenu::Init_FolderContentsInfo(CEncryptionContextMenu *this, unsigned __int64 a2)
{
  _DWORD *v3; // rax
  unsigned __int64 v4; // rdx
  _DWORD *v5; // rbx
  _QWORD *v6; // rax

  v3 = DirectUI::HAllocAndZero((DirectUI *)0x5B0, a2);
  v5 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, 0x5B0uLL);
    v5[340] = 1;
    *(_QWORD *)v5 = &CFilePropSheetPage::`vftable';
  }
  else
  {
    v5 = 0LL;
  }
  *((_QWORD *)this + 10) = v5;
  if ( !v5 )
    return 2147942414LL;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x2A0, v4);
  if ( v6 )
  {
    v6[5] = 0LL;
    *((_DWORD *)v6 + 162) = 1;
  }
  *((_QWORD *)v5 + 161) = v6;
  return v6 != 0LL ? 0 : 0x8007000E;
}
