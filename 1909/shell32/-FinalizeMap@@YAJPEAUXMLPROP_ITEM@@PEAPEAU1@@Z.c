/*
 * XREFs of ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z @ 0x180467FF8
 * Callers:
 *     ?GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804689DC (-GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180468CA4 (-GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180468E04 (-GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180468F50 (-GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804CCC78 (-GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804CCDB8 (-GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ??_GXMLPROP_ITEM@@QEAAPEAXI@Z @ 0x1804679EC (--_GXMLPROP_ITEM@@QEAAPEAXI@Z.c)
 *     ?Attach@CXmlPropMapCleaner@@QEAAXPEAUXMLPROP_ITEM@@@Z @ 0x180467F38 (-Attach@CXmlPropMapCleaner@@QEAAXPEAUXMLPROP_ITEM@@@Z.c)
 *     ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z @ 0x18046ADF4 (-UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z.c)
 */

__int64 __fastcall FinalizeMap(struct XMLPROP_ITEM *this, struct XMLPROP_ITEM **a2)
{
  unsigned int v4; // edx
  CXmlPropMapCleaner *v5; // rcx
  int updated; // edi

  updated = UpdateNamespaceUriItem(this);
  if ( updated >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)a2, (signed __int64)this, 0LL) )
    {
      if ( this )
        XMLPROP_ITEM::`scalar deleting destructor'(this, v4);
    }
    else
    {
      CXmlPropMapCleaner::Attach(v5, this);
    }
  }
  return (unsigned int)updated;
}
