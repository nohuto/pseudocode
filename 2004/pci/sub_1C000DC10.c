/*
 * XREFs of sub_1C000DC10 @ 0x1C000DC10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0060B84 @ 0x1C0060B84 (sub_1C0060B84.c)
 */

__int64 __fastcall sub_1C000DC10(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  unsigned int v4; // ebx

  v3 = *(_QWORD *)(a1 + 64);
  if ( !v3 || *(_DWORD *)v3 != 1130980176 )
  {
    if ( *(_DWORD *)(v3 + 4) == 2 )
    {
      v4 = -1073741810;
    }
    else
    {
      if ( *(_DWORD *)v3 == 1114202960 )
      {
        ++*(_BYTE *)(a2 + 67);
        *(_QWORD *)(a2 + 184) += 72LL;
        return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v3 + 272), (PIRP)a2);
      }
      v4 = -1073741808;
    }
    *(_DWORD *)(a2 + 48) = v4;
    IofCompleteRequest((PIRP)a2, 0);
    return v4;
  }
  return sub_1C0060B84(a1);
}
