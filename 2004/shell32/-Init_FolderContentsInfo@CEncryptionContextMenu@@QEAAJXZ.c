/*
 * XREFs of ?Init_FolderContentsInfo@CEncryptionContextMenu@@QEAAJXZ @ 0x180019844
 * Callers:
 *     CEncryptionContextMenuHandler_CreateInstance @ 0x180019620 (CEncryptionContextMenuHandler_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

__int64 __fastcall CEncryptionContextMenu::Init_FolderContentsInfo(CEncryptionContextMenu *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  _QWORD *v4; // rax

  v2 = operator new(0x5B0uLL);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x5B0uLL);
    v3[3] = 0LL;
    v3[4] = 0LL;
    v3[161] = 0LL;
    v3[173] = 0LL;
    *((_DWORD *)v3 + 340) = 1;
    v3[175] = 0LL;
    v3[179] = 0LL;
    *v3 = &CFilePropSheetPage::`vftable';
  }
  else
  {
    v3 = 0LL;
  }
  *((_QWORD *)this + 10) = v3;
  if ( !v3 )
    return 2147942414LL;
  v4 = operator new(0x2A0uLL);
  if ( v4 )
  {
    v4[5] = 0LL;
    *((_DWORD *)v4 + 162) = 1;
  }
  v3[161] = v4;
  return v4 != 0LL ? 0 : 0x8007000E;
}
