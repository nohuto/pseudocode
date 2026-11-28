/*
 * XREFs of ??1XMLPROP_ITEM@@QAE@XZ @ 0x69C4BF4F
 * Callers:
 *     ??_GXMLPROP_ITEM@@QAEPAXI@Z @ 0x69C4C339 (--_GXMLPROP_ITEM@@QAEPAXI@Z.c)
 *     ?GetXP_Map_i@@YGJPAPBUXMLPROP_ITEM@@@Z @ 0x69C4D0CE (-GetXP_Map_i@@YGJPAPBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_pi@@YGJPAPBUXMLPROP_ITEM@@@Z @ 0x69C4D2E6 (-GetXP_Map_pi@@YGJPAPBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_u@@YGJPAPBUXMLPROP_ITEM@@@Z @ 0x69C4D3E0 (-GetXP_Map_u@@YGJPAPBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_usersFilesDescription@@YGJPAPBUXMLPROP_ITEM@@@Z @ 0x69C4D4C5 (-GetXP_Map_usersFilesDescription@@YGJPAPBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_PropertyDefaultValues@@YGJPAPBUXMLPROP_ITEM@@@Z @ 0x69C9D4B8 (-GetXP_Map_PropertyDefaultValues@@YGJPAPBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_PropertyMapList@@YGJPAPBUXMLPROP_ITEM@@@Z @ 0x69C9D5A0 (-GetXP_Map_PropertyMapList@@YGJPAPBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ??_GXMLPROP_ITEM@@QAEPAXI@Z @ 0x69C4C339 (--_GXMLPROP_ITEM@@QAEPAXI@Z.c)
 */

void __thiscall XMLPROP_ITEM::~XMLPROP_ITEM(XMLPROP_ITEM *this)
{
  XMLPROP_ITEM *v2; // ecx

  if ( *((_DWORD *)this + 1) == 6 )
  {
    v2 = (XMLPROP_ITEM *)*((_DWORD *)this + 4);
    if ( v2 )
      XMLPROP_ITEM::`scalar deleting destructor'(v2, *((_DWORD *)this + 4));
  }
  if ( *(_DWORD *)this )
    XMLPROP_ITEM::`scalar deleting destructor'(*(XMLPROP_ITEM **)this, *(_DWORD *)this);
}
