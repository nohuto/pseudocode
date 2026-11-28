/*
 * XREFs of ?CompareIDs@CCommandFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1800FABA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800FB004 (-_IsValid@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELAT.c)
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1802BDC98 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 */

__int64 __fastcall CCommandFolder::CompareIDs(
        struct IShellFolder2 *this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  __int64 v4; // r9
  __int64 IsValid; // rax
  __int64 v6; // r8
  unsigned int v7; // r10d
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned int v11; // eax

  if ( a2 == 0x10000000 )
  {
    CItemIDFactory<COMMANDITEM,117842473>::_IsValid(a3);
    IsValid = CItemIDFactory<COMMANDITEM,117842473>::_IsValid(v4);
    v8 = (IsValid + 14) & ((unsigned __int128)-(__int128)(unsigned __int64)IsValid >> 64);
    if ( v6 && v8 )
    {
      v9 = *(_QWORD *)(v6 + 4)
         - *(_QWORD *)(((IsValid + 14) & ((unsigned __int128)-(__int128)(unsigned __int64)IsValid >> 64)) + 4);
      if ( !v9 )
        v9 = *(_QWORD *)(v6 + 12) - *(_QWORD *)(v8 + 12);
      if ( v9 )
      {
        v11 = *(_DWORD *)(v8 + 20);
        if ( *(_DWORD *)(v6 + 20) != v11 )
          return v11 < *(_DWORD *)(v6 + 20) ? 1 : -1;
      }
      else
      {
        return 0;
      }
    }
  }
  else
  {
    return (unsigned int)CompareIDsImpl(this, a2, a3, a4);
  }
  return v7;
}
