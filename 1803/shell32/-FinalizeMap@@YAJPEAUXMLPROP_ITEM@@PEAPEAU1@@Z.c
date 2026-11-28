/*
 * XREFs of ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z @ 0x1803F79DC
 * Callers:
 *     ?GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1803F8354 (-GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1803F8630 (-GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1803F8798 (-GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1803F88E8 (-GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804585D8 (-GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180458720 (-GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ??_GXMLPROP_ITEM@@QEAAPEAXI@Z @ 0x1803F7428 (--_GXMLPROP_ITEM@@QEAAPEAXI@Z.c)
 *     ?Attach@CXmlPropMapCleaner@@QEAAXPEAUXMLPROP_ITEM@@@Z @ 0x1803F7920 (-Attach@CXmlPropMapCleaner@@QEAAXPEAUXMLPROP_ITEM@@@Z.c)
 *     ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z @ 0x1803FA4FC (-UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z.c)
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
