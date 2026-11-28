/*
 * XREFs of sub_180448B70 @ 0x180448B70
 * Callers:
 *     sub_180448544 @ 0x180448544 (sub_180448544.c)
 * Callees:
 *     sub_18021D194 @ 0x18021D194 (sub_18021D194.c)
 */

__int64 __fastcall sub_180448B70(__int64 a1)
{
  unsigned int v2; // esi
  const WCHAR *v3; // rcx
  DWORD FileAttributesW; // eax
  int v5; // edi
  const WCHAR *v6; // rbp
  PCWSTR *i; // rbx

  v2 = 2555907;
  if ( *(_DWORD *)(a1 + 140) != 4 && !*(_DWORD *)(a1 + 148) )
  {
    v3 = *(const WCHAR **)(a1 + 240);
    if ( v3 )
    {
      FileAttributesW = GetFileAttributesW(v3);
      if ( FileAttributesW != -1 )
      {
        v2 = -2147024713;
        if ( !*(_BYTE *)(a1 + 208)
          && ((unsigned __int8)FileAttributesW & (unsigned __int8)*(_DWORD *)(a1 + 192) & 6) == 6
          && !(unsigned int)sub_18021D194() )
        {
          v5 = 0;
          v6 = (const WCHAR *)(a1 + 264);
          for ( i = (PCWSTR *)&off_1805D9140; StrCmpIW(*i, v6); i += 2 )
          {
            if ( (unsigned int)++v5 >= 2 )
              return v2;
          }
          return *((unsigned int *)&off_1805D9140 + 4 * v5 + 2);
        }
      }
    }
  }
  return v2;
}
