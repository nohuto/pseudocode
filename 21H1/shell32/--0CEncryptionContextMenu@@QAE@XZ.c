/*
 * XREFs of ??0CEncryptionContextMenu@@QAE@XZ @ 0x69B4712F
 * Callers:
 *     _CEncryptionContextMenuHandler_CreateInstance@12 @ 0x69B47E80 (_CEncryptionContextMenuHandler_CreateInstance@12.c)
 * Callees:
 *     ??0CContextMenuExtensionImpl@@QAE@XZ @ 0x69A7599A (--0CContextMenuExtensionImpl@@QAE@XZ.c)
 */

CEncryptionContextMenu *__thiscall CEncryptionContextMenu::CEncryptionContextMenu(CEncryptionContextMenu *this)
{
  int v1; // ecx
  CEncryptionContextMenu *result; // eax

  CContextMenuExtensionImpl::CContextMenuExtensionImpl(this);
  *(_DWORD *)v1 = &CEncryptionContextMenu::`vftable'{for `IContextMenu3'};
  *(_DWORD *)(v1 + 28) = 0;
  *(_DWORD *)(v1 + 32) = 0;
  *(_DWORD *)(v1 + 36) = 0;
  *(_DWORD *)(v1 + 40) = 0;
  *(_WORD *)(v1 + 44) = 0;
  *(_DWORD *)(v1 + 48) = 0;
  result = (CEncryptionContextMenu *)v1;
  *(_DWORD *)(v1 + 4) = &CEncryptionContextMenu::`vftable'{for `IShellExtInit'};
  *(_DWORD *)(v1 + 8) = &CEncryptionContextMenu::`vftable'{for `CObjectWithSite'};
  return result;
}
