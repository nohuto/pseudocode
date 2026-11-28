/*
 * XREFs of ?_DoHummingbirdHack@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180213E6C
 * Callers:
 *     SHGetPathFromIDListA @ 0x18021AF80 (SHGetPathFromIDListA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _DoHummingbirdHack(const struct _ITEMIDLIST_ABSOLUTE *a1)
{
  unsigned int v1; // ebx
  _WORD *v3; // rcx
  __int64 v4; // rcx

  v1 = 0;
  if ( a1 )
  {
    if ( *(_WORD *)a1 > 0xEu )
    {
      v3 = (_WORD *)((char *)a1 + *(unsigned __int16 *)a1);
      if ( !v3 || !*v3 )
      {
        v4 = *(_QWORD *)((char *)a1 + 4) - `_DoHummingbirdHack'::`2'::rgchHum;
        if ( !v4 )
          v4 = *((unsigned __int16 *)a1 + 6) - 16LL;
        if ( !v4 && GetModuleHandleW(L"heshell") )
          return 1;
      }
    }
  }
  return v1;
}
