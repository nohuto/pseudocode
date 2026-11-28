/*
 * XREFs of ?_DestroyDropEffectFolders@CMergedFldrDropTarget@@AEAAXXZ @ 0x18032ADB8
 * Callers:
 *     ?DragLeave@CMergedFldrDropTarget@@UEAAJXZ @ 0x180326ED0 (-DragLeave@CMergedFldrDropTarget@@UEAAJXZ.c)
 * Callees:
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801C06B4 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 */

void __fastcall CMergedFldrDropTarget::_DestroyDropEffectFolders(struct IDataObject **this)
{
  _DWORD *v2; // rax
  void *v3; // rbx

  v2 = LocalAlloc(0x40u, 8uLL);
  v3 = v2;
  if ( v2 )
  {
    v2[1] = 0;
    *v2 = 0;
    DataObj_SetBlob(this[6], word_180678356, v2, 8u);
    LocalFree(v3);
  }
}
