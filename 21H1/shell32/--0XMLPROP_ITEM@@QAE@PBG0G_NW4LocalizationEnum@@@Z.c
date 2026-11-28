/*
 * XREFs of ??0XMLPROP_ITEM@@QAE@PBG0G_NW4LocalizationEnum@@@Z @ 0x69C4BD19
 * Callers:
 *     ?GetXP_Map_i@@YGJPAPBUXMLPROP_ITEM@@@Z @ 0x69C4D0CE (-GetXP_Map_i@@YGJPAPBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_u@@YGJPAPBUXMLPROP_ITEM@@@Z @ 0x69C4D3E0 (-GetXP_Map_u@@YGJPAPBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_usersFilesDescription@@YGJPAPBUXMLPROP_ITEM@@@Z @ 0x69C4D4C5 (-GetXP_Map_usersFilesDescription@@YGJPAPBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_PropertyMapList@@YGJPAPBUXMLPROP_ITEM@@@Z @ 0x69C9D5A0 (-GetXP_Map_PropertyMapList@@YGJPAPBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall XMLPROP_ITEM::XMLPROP_ITEM(_DWORD *this, int a2, int a3, int a4, unsigned __int8 a5, int a6)
{
  *this = 0;
  this[1] = (a5 ^ 1) + 3;
  this[2] = a2;
  this[4] = a3;
  this[3] = 0;
  *((_WORD *)this + 10) = 0;
  return this;
}
