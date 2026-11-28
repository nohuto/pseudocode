/*
 * XREFs of sub_180214E1C @ 0x180214E1C
 * Callers:
 *     SHGetPathFromIDListA @ 0x18021BF30 (SHGetPathFromIDListA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180214E1C(unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  _WORD *v3; // rcx
  __int64 v4; // rcx

  v1 = 0;
  if ( a1 )
  {
    if ( *a1 > 0xEu )
    {
      v3 = (unsigned __int16 *)((char *)a1 + *a1);
      if ( !v3 || !*v3 )
      {
        v4 = *(_QWORD *)(a1 + 2) - 1000LL;
        if ( *(_QWORD *)(a1 + 2) == 1000LL )
          v4 = a1[6] - 16LL;
        if ( !v4 && GetModuleHandleW(L"heshell") )
          return 1;
      }
    }
  }
  return v1;
}
