/*
 * XREFs of ??_GCAutoplayDeviceHandler@@AAEPAXI@Z @ 0x69B4D648
 * Callers:
 *     ?Release@CAutoplayDeviceHandler@@UAGKXZ @ 0x69B50990 (-Release@CAutoplayDeviceHandler@@UAGKXZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ @ 0x698AB42A (-Destroy@-$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?_Cleanup@CAutoplayDeviceHandler@@AAEXXZ @ 0x69B51613 (-_Cleanup@CAutoplayDeviceHandler@@AAEXXZ.c)
 */

HDPA *__thiscall CAutoplayDeviceHandler::`scalar deleting destructor'(HDPA *this, unsigned int a2)
{
  *this = (HDPA)&CAutoplayDeviceHandler::`vftable';
  CAutoplayDeviceHandler::_Cleanup((CAutoplayDeviceHandler *)this);
  if ( this[141] )
    CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyCoTaskMem>::Destroy(this + 141);
  if ( this[140] )
    CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyCoTaskMem>::Destroy(this + 140);
  operator delete(this);
  return this;
}
