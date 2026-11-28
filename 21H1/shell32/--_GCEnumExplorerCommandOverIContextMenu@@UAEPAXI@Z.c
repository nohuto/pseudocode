/*
 * XREFs of ??_GCEnumExplorerCommandOverIContextMenu@@UAEPAXI@Z @ 0x69B2FBB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CEnumExplorerCommandOverIContextMenu@@UAE@XZ @ 0x69B2FA1E (--1CEnumExplorerCommandOverIContextMenu@@UAE@XZ.c)
 */

CEnumExplorerCommandOverIContextMenu *__thiscall CEnumExplorerCommandOverIContextMenu::`scalar deleting destructor'(
        CEnumExplorerCommandOverIContextMenu *this,
        char a2)
{
  CEnumExplorerCommandOverIContextMenu::~CEnumExplorerCommandOverIContextMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
