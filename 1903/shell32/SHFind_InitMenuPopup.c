/*
 * XREFs of SHFind_InitMenuPopup @ 0x18027D720
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z @ 0x18027CC64 (-Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z.c)
 *     ?Release@CFindExtensionsMenu@@UEAAKXZ @ 0x18027CE50 (-Release@CFindExtensionsMenu@@UEAAKXZ.c)
 */

IContextMenu *__stdcall SHFind_InitMenuPopup(HMENU hmenu, HWND hwndOwner, UINT idCmdFirst, UINT idCmdLast)
{
  UINT i; // ebx
  CFindExtensionsMenu *v8; // rbx

  for ( i = GetMenuItemCount(hmenu); i; DeleteMenu(hmenu, i, 0x400u) )
    --i;
  v8 = (CFindExtensionsMenu *)DirectUI::HAllocAndZero((DirectUI *)0x28);
  if ( v8 )
  {
    *((_DWORD *)v8 + 2) = 1;
    *(_QWORD *)v8 = &CFindExtensionsMenu::`vftable';
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 && !CFindExtensionsMenu::Initialize(v8, hmenu, idCmdFirst, idCmdLast) )
  {
    CFindExtensionsMenu::Release(v8);
    return 0LL;
  }
  return (IContextMenu *)v8;
}
