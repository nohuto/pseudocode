/*
 * XREFs of ?_DestroyDropEffectFolders@CMergedFldrDropTarget@@AEAAXXZ @ 0x180330428
 * Callers:
 *     ?DragLeave@CMergedFldrDropTarget@@UEAAJXZ @ 0x18032C510 (-DragLeave@CMergedFldrDropTarget@@UEAAJXZ.c)
 * Callees:
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180004224 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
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
    DataObj_SetBlob(this[6], word_18067B516, v2, 8u);
    LocalFree(v3);
  }
}
