/*
 * XREFs of ??1IconGridItem@@QAE@XZ @ 0x69937010
 * Callers:
 *     ?AddUnmappedIcons@DesktopData@@AAEJPBVDesktopDictionary@@PAPBUIconGridItem@@IW4SetIconFlags@@@Z @ 0x6997A1B3 (-AddUnmappedIcons@DesktopData@@AAEJPBVDesktopDictionary@@PAPBUIconGridItem@@IW4SetIconFlags@@@Z.c)
 *     ??1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MAE@XZ @ 0x69CB5826 (--1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MAE@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall IconGridItem::~IconGridItem(IconGridItem *this)
{
  void (__stdcall *v1)(LPVOID); // [esp+4h] [ebp-18h] BYREF
  int v2; // [esp+8h] [ebp-14h] BYREF

  if ( *((_DWORD *)this + 3) )
  {
    v2 = *((_DWORD *)this + 3);
    v1 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v1, &v2);
  }
}
