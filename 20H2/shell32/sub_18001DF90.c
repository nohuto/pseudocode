/*
 * XREFs of sub_18001DF90 @ 0x18001DF90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180027010 @ 0x180027010 (sub_180027010.c)
 *     sub_180027234 @ 0x180027234 (sub_180027234.c)
 *     sub_18041EB54 @ 0x18041EB54 (sub_18041EB54.c)
 *     sub_18041EBC0 @ 0x18041EBC0 (sub_18041EBC0.c)
 */

__int64 __fastcall sub_18001DF90(__int64 a1, const WCHAR *a2)
{
  unsigned int v2; // esi
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rbx

  v2 = 0;
  if ( *(_BYTE *)(a1 + 32) )
  {
    v6 = a1 + 48;
    if ( (*(_DWORD *)(a1 + 72) & 0x20000) != 0 || StrCmpICW(a2, *(LPCWSTR *)v6) )
    {
      if ( (*(_DWORD *)(a1 + 104) & 0x20000) != 0 || StrCmpICW(a2, *(LPCWSTR *)(a1 + 80)) )
        return v2;
      sub_180027234(a1 + 80);
      v7 = v6;
      if ( (*(_BYTE *)(a1 + 104) & 1) != 0 )
      {
        v8 = 0LL;
        goto LABEL_15;
      }
      sub_180027234(v6);
      if ( (*(_BYTE *)(v6 + 24) & 1) == 0 )
      {
        if ( (*(_DWORD *)(v6 + 24) & 0x30000) == 0 )
          goto LABEL_16;
        v7 = v6;
        v8 = *(_DWORD *)(v6 + 20) & 1;
        goto LABEL_15;
      }
LABEL_21:
      v9 = a1 - 224;
      return (unsigned int)sub_18041EBC0(v9);
    }
    sub_180027234(v6);
    v7 = a1 + 80;
    if ( (*(_BYTE *)(v6 + 24) & 1) != 0 )
    {
      v8 = 0LL;
    }
    else
    {
      sub_180027234(v7);
      if ( (*(_BYTE *)(a1 + 104) & 1) != 0 )
        goto LABEL_21;
      if ( (*(_DWORD *)(a1 + 104) & 0x30000) == 0 )
      {
LABEL_16:
        v9 = a1 - 224;
        sub_180027010(v9);
        return (unsigned int)sub_18041EBC0(v9);
      }
      v7 = a1 + 80;
      v8 = *(_DWORD *)(a1 + 100) & 1;
    }
LABEL_15:
    sub_18041EB54(v7, v8);
    goto LABEL_16;
  }
  return v2;
}
