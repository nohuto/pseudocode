/*
 * XREFs of ?IsNamespaceAttribute@@YAHPEBG0@Z @ 0x180469F50
 * Callers:
 *     ?FindNamespaceUriItem@@YAPEBUXMLPROP_ITEM@@PEBGPEBU1@@Z @ 0x180468724 (-FindNamespaceUriItem@@YAPEBUXMLPROP_ITEM@@PEBGPEBU1@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsNamespaceAttribute(PCWSTR psz2, PCWSTR a2)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( !StrCmpNW(L"xmlns", psz2, 5) )
  {
    if ( a2 && *a2 )
    {
      if ( psz2[5] == 58 )
        return StrCmpW(psz2 + 6, a2) == 0;
    }
    else
    {
      LOBYTE(v4) = psz2[5] == 0;
    }
  }
  return v4;
}
