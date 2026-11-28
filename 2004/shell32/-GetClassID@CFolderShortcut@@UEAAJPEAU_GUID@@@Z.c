/*
 * XREFs of ?GetClassID@CFolderShortcut@@UEAAJPEAU_GUID@@@Z @ 0x1800DCCC0
 * Callers:
 *     ?GetClassID@CFolderShortcut@@WBI@EAAJPEAU_GUID@@@Z @ 0x180133400 (-GetClassID@CFolderShortcut@@WBI@EAAJPEAU_GUID@@@Z.c)
 *     ?GetClassID@CFolderShortcut@@WDA@EAAJPEAU_GUID@@@Z @ 0x180133410 (-GetClassID@CFolderShortcut@@WDA@EAAJPEAU_GUID@@@Z.c)
 *     ?GetClassID@CFolderShortcut@@WDI@EAAJPEAU_GUID@@@Z @ 0x180133420 (-GetClassID@CFolderShortcut@@WDI@EAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderShortcut::GetClassID(struct _GUID *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = this[13];
  return result;
}
