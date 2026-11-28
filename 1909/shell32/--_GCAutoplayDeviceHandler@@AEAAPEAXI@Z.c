/*
 * XREFs of ??_GCAutoplayDeviceHandler@@AEAAPEAXI@Z @ 0x1803131E4
 * Callers:
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x180317250 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800FCF80 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ?_Cleanup@CAutoplayDeviceHandler@@AEAAXXZ @ 0x1803181F0 (-_Cleanup@CAutoplayDeviceHandler@@AEAAXXZ.c)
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
