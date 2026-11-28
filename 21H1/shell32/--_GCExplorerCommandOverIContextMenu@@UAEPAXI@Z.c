/*
 * XREFs of ??_GCExplorerCommandOverIContextMenu@@UAEPAXI@Z @ 0x69B2FC10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CExplorerCommandOverIContextMenu@@UAE@XZ @ 0x69B2FAF8 (--1CExplorerCommandOverIContextMenu@@UAE@XZ.c)
 */

CExplorerCommandOverIContextMenu *__thiscall CExplorerCommandOverIContextMenu::`scalar deleting destructor'(
        CExplorerCommandOverIContextMenu *this,
        char a2)
{
  CExplorerCommandOverIContextMenu::~CExplorerCommandOverIContextMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
