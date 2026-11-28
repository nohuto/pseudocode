/*
 * XREFs of sub_180363E50 @ 0x180363E50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180363EFC @ 0x180363EFC (sub_180363EFC.c)
 *     sub_1803662D4 @ 0x1803662D4 (sub_1803662D4.c)
 */

__int64 __fastcall sub_180363E50(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx

  v3 = -1;
  if ( a1 && a2 )
  {
    if ( ((*(_DWORD *)a2 >> 29) & 1) == ((*(_DWORD *)a1 & 0x20000000) != 0) )
    {
      v3 = lstrcmpiW(*(LPCWSTR *)(a1 + 8), *(LPCWSTR *)(a2 + 8));
      if ( !v3 && !(unsigned int)sub_1803662D4(a3, *(unsigned int *)(a1 + 24), *(unsigned int *)(a2 + 24)) )
        return (unsigned int)sub_180363EFC(*(void **)(a1 + 16), *(void **)(a2 + 16));
    }
    else
    {
      return (*(_DWORD *)a1 & 0x20000000) != 0 ? 1 : -1;
    }
  }
  return v3;
}
