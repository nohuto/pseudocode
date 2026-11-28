/*
 * XREFs of ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x1804B6AF8
 * Callers:
 *     ??_GCDeleteDiskCacheTask@@EEAAPEAXI@Z @ 0x1804B6B30 (--_GCDeleteDiskCacheTask@@EEAAPEAXI@Z.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x1804BABE4 (-_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804CA500 (-_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?s_SetPinUnpin@CPinUnpinTask@@SAKPEAX@Z @ 0x1804CA8A0 (-s_SetPinUnpin@CPinUnpinTask@@SAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

LPVOID *__fastcall CPinUnpinTask::`scalar deleting destructor'(LPVOID *this)
{
  CoTaskMemFree(*this);
  operator delete(this);
  return this;
}
