/*
 * XREFs of ??_GXMLPROP_ITEM@@QEAAPEAXI@Z @ 0x18046801C
 * Callers:
 *     ??1XMLPROP_ITEM@@QEAA@XZ @ 0x180467C50 (--1XMLPROP_ITEM@@QEAA@XZ.c)
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z @ 0x180468628 (-FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z.c)
 *     ?_StandardDestroyCB@?$CDPA_Base@UXMLPROP_ITEM@@VCTContainer_PolicyNewMem@@@@CAHPEAUXMLPROP_ITEM@@PEAX@Z @ 0x18046D2D0 (-_StandardDestroyCB@-$CDPA_Base@UXMLPROP_ITEM@@VCTContainer_PolicyNewMem@@@@CAHPEAUXMLPROP_ITEM@.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1XMLPROP_ITEM@@QEAA@XZ @ 0x180467C50 (--1XMLPROP_ITEM@@QEAA@XZ.c)
 */

XMLPROP_ITEM *__fastcall XMLPROP_ITEM::`scalar deleting destructor'(XMLPROP_ITEM *this, unsigned int a2)
{
  XMLPROP_ITEM::~XMLPROP_ITEM(this, a2);
  operator delete(this);
  return this;
}
