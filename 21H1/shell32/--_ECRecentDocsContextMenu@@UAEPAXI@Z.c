/*
 * XREFs of ??_ECRecentDocsContextMenu@@UAEPAXI@Z @ 0x69A75A43
 * Callers:
 *     ??_ECContextMenuExtensionImpl@@O7AEPAXI@Z @ 0x699A9F00 (--_ECContextMenuExtensionImpl@@O7AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CContextMenuExtensionImpl@@MAE@XZ @ 0x69A759D6 (--1CContextMenuExtensionImpl@@MAE@XZ.c)
 */

CRecentDocsContextMenu *__thiscall CRecentDocsContextMenu::`vector deleting destructor'(
        CRecentDocsContextMenu *this,
        char a2)
{
  CContextMenuExtensionImpl::~CContextMenuExtensionImpl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
