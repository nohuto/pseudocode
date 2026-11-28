/*
 * XREFs of ?_GetTargetIDList@CFolderShortcut@@AEAAJH@Z @ 0x1803341E0
 * Callers:
 *     ?GetRealLocations@CFolderShortcut@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x180332800 (-GetRealLocations@CFolderShortcut@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?GetScopeAndSubQueries@CFolderShortcut@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x180332840 (-GetScopeAndSubQueries@CFolderShortcut@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUISco.c)
 *     ?Save@CFolderShortcut@@UEAAJPEBGH@Z @ 0x180333450 (-Save@CFolderShortcut@@UEAAJPEBGH@Z.c)
 *     ?_BindFolder@CFolderShortcut@@AEAAJH@Z @ 0x180333D20 (-_BindFolder@CFolderShortcut@@AEAAJH@Z.c)
 * Callees:
 *     SHBindToObject @ 0x180039C10 (SHBindToObject.c)
 *     SHBindToFolderIDListParentEx @ 0x1800570C0 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?SHGetAttributes@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@K@Z @ 0x1801770E0 (-SHGetAttributes@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@K@Z.c)
 *     ?_LoadShortcut@CFolderShortcut@@AEAAJXZ @ 0x180334498 (-_LoadShortcut@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::_GetTargetIDList(CFolderShortcut *this, int a2)
{
  int Shortcut; // ebx
  const ITEMIDLIST **v5; // rdi
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-28h] BYREF
  IShellFolder *psf; // [rsp+38h] [rbp-20h] BYREF
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  Shortcut = CFolderShortcut::_LoadShortcut(this);
  if ( Shortcut >= 0 )
  {
    v5 = (const ITEMIDLIST **)((char *)this + 144);
    if ( *((_QWORD *)this + 18) )
    {
      return 0;
    }
    else
    {
      if ( a2 )
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 22) + 152LL))(
          *((_QWORD *)this + 22),
          0LL,
          *((_DWORD *)this + 58) | 5u);
      Shortcut = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 22) + 32LL))(
                   *((_QWORD *)this + 22),
                   (char *)this + 144);
      if ( Shortcut == 1 )
        Shortcut = -2147467259;
      if ( Shortcut < 0 )
        goto LABEL_25;
      if ( (SHGetAttributes(0LL, *v5, (struct IBindCtx *)0x20000000) & 0x20000000) == 0 )
        Shortcut = -2147024809;
      if ( Shortcut < 0 )
        goto LABEL_25;
      if ( SHBindToFolderIDListParentEx(0LL, *v5, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&psf, &pidl) >= 0 )
      {
        if ( (SHGetAttributes(psf, pidl, (struct IBindCtx *)0x10000) & 0x10000) != 0
          && SHBindToObject(psf, pidl, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, &ppv) >= 0 )
        {
          CoTaskMemFree((LPVOID)*v5);
          Shortcut = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)ppv + 32LL))(ppv, (char *)this + 144);
          if ( Shortcut >= 0 )
            Shortcut = (*(__int64 (__fastcall **)(_QWORD, const ITEMIDLIST *))(**((_QWORD **)this + 22) + 40LL))(
                         *((_QWORD *)this + 22),
                         *v5);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
      }
      if ( Shortcut < 0 )
      {
LABEL_25:
        if ( *v5 )
        {
          CoTaskMemFree((LPVOID)*v5);
          *v5 = 0LL;
        }
      }
    }
  }
  return (unsigned int)Shortcut;
}
