/*
 * XREFs of ??_ECExtensionListContextMenuBehavior@@UEAAPEAXI@Z @ 0x18013AF10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

TabJumpBehavior *__fastcall CExtensionListContextMenuBehavior::`vector deleting destructor'(
        TabJumpBehavior *this,
        char a2)
{
  this->__vftable = (TabJumpBehavior_vtbl *)WrlIDuiBehaviorImpl::`vftable';
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
