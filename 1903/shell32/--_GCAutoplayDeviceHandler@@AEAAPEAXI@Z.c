/*
 * XREFs of ??_GCAutoplayDeviceHandler@@AEAAPEAXI@Z @ 0x180313A44
 * Callers:
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x180317AB0 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800FCC20 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ?_Cleanup@CAutoplayDeviceHandler@@AEAAXXZ @ 0x180318A50 (-_Cleanup@CAutoplayDeviceHandler@@AEAAXXZ.c)
 */

struct _DPA **__fastcall CAutoplayDeviceHandler::`scalar deleting destructor'(struct _DPA **this)
{
  *this = (struct _DPA *)&CAutoplayDeviceHandler::`vftable';
  CAutoplayDeviceHandler::_Cleanup((CAutoplayDeviceHandler *)this);
  if ( this[75] )
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(this + 75);
  if ( this[74] )
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(this + 74);
  operator delete(this);
  return this;
}
