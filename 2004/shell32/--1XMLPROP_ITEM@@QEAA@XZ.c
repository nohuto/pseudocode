/*
 * XREFs of ??1XMLPROP_ITEM@@QEAA@XZ @ 0x18048EC10
 * Callers:
 *     ??_GXMLPROP_ITEM@@QEAAPEAXI@Z @ 0x18048EFDC (--_GXMLPROP_ITEM@@QEAAPEAXI@Z.c)
 *     ?GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x18049002C (-GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     _GetXP_Map_i_::_1_::dtor$1 @ 0x180490309 (_GetXP_Map_i_--_1_--dtor$1.c)
 *     _GetXP_Map_i_::_1_::dtor$6 @ 0x180490315 (_GetXP_Map_i_--_1_--dtor$6.c)
 *     ?GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180490328 (-GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     _GetXP_Map_pi_::_1_::dtor$1 @ 0x180490490 (_GetXP_Map_pi_--_1_--dtor$1.c)
 *     ?GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804904A4 (-GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     _GetXP_Map_u_::_1_::dtor$1 @ 0x1804905FE (_GetXP_Map_u_--_1_--dtor$1.c)
 *     ?GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180490610 (-GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     _GetXP_Map_usersFilesDescription_::_1_::dtor$1 @ 0x180490ACC (_GetXP_Map_usersFilesDescription_--_1_--dtor$1.c)
 *     _GetXP_Map_usersFilesDescription_::_1_::dtor$9 @ 0x180490AD8 (_GetXP_Map_usersFilesDescription_--_1_--dtor$9.c)
 *     _GetXP_Map_usersFilesDescription_::_1_::dtor$12 @ 0x180490AE4 (_GetXP_Map_usersFilesDescription_--_1_--dtor$12.c)
 *     ?GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804F3EA0 (-GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     _GetXP_Map_PropertyDefaultValues_::_1_::dtor$1 @ 0x1804F3FF2 (_GetXP_Map_PropertyDefaultValues_--_1_--dtor$1.c)
 *     ?GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804F4004 (-GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     _GetXP_Map_PropertyMapList_::_1_::dtor$1 @ 0x1804F415E (_GetXP_Map_PropertyMapList_--_1_--dtor$1.c)
 * Callees:
 *     ??_GXMLPROP_ITEM@@QEAAPEAXI@Z @ 0x18048EFDC (--_GXMLPROP_ITEM@@QEAAPEAXI@Z.c)
 */

void __fastcall XMLPROP_ITEM::~XMLPROP_ITEM(XMLPROP_ITEM *this, unsigned int a2)
{
  XMLPROP_ITEM *v3; // rcx

  if ( *((_DWORD *)this + 2) == 6 )
  {
    v3 = (XMLPROP_ITEM *)*((_QWORD *)this + 4);
    if ( v3 )
      XMLPROP_ITEM::`scalar deleting destructor'(v3, a2);
  }
  if ( *(_QWORD *)this )
    XMLPROP_ITEM::`scalar deleting destructor'(*(XMLPROP_ITEM **)this, a2);
}
