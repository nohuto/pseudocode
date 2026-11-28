/*
 * XREFs of ?CopyInvokeInfo@@YAXPEAU_CMINVOKECOMMANDINFOEX@@PEBU_CMINVOKECOMMANDINFO@@@Z @ 0x18009A120
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18004F410 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     HDXA_LetHandlerProcessCommandEx @ 0x180099FB8 (HDXA_LetHandlerProcessCommandEx.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x1801C1980 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 * Callees:
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

void __fastcall CopyInvokeInfo(struct _CMINVOKECOMMANDINFOEX *a1, const struct _CMINVOKECOMMANDINFO *Src)
{
  size_t cbSize; // r8

  memset_0(a1, 0, sizeof(struct _CMINVOKECOMMANDINFOEX));
  cbSize = 104LL;
  if ( Src->cbSize <= 0x68 )
    cbSize = Src->cbSize;
  memcpy_0(a1, Src, cbSize);
  a1->cbSize = 104;
}
