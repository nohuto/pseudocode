/*
 * XREFs of PciSetHackFlagsByClass @ 0x1C000A914
 * Callers:
 *     PciMungeHackFlags @ 0x1C000A840 (PciMungeHackFlags.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciSetHackFlagsByClass(__int64 a1)
{
  char v1; // dl
  __int64 result; // rax
  unsigned __int8 v3; // al

  v1 = *(_BYTE *)(a1 + 37);
  if ( v1 != 6 )
  {
LABEL_2:
    if ( v1 == 1 && *(_BYTE *)(a1 + 38) == 1 )
      *(_QWORD *)(a1 + 1344) |= 0x40000000uLL;
    goto LABEL_3;
  }
  v3 = *(_BYTE *)(a1 + 38);
  if ( v3 <= 3u )
    *(_QWORD *)(a1 + 1344) |= 0x40uLL;
  if ( v3 == 0x80 )
  {
    *(_QWORD *)(a1 + 1344) |= 0x80uLL;
    goto LABEL_2;
  }
LABEL_3:
  result = (*(_DWORD *)(a1 + 1328) >> 26) & 1;
  if ( ((*(_DWORD *)(a1 + 1328) >> 26) & 1) != 0 )
    *(_QWORD *)(a1 + 1344) |= 2uLL;
  if ( v1 != 8 )
  {
    if ( v1 == 6 && *(_BYTE *)(a1 + 38) == 1 )
      goto LABEL_14;
LABEL_7:
    if ( !result )
      return result;
    goto LABEL_14;
  }
  if ( *(_BYTE *)(a1 + 38) )
    goto LABEL_7;
LABEL_14:
  result = *(_QWORD *)(a1 + 1344);
  if ( (result & 0x4000000000LL) == 0 )
  {
    result |= 0x2000000000uLL;
    *(_QWORD *)(a1 + 1344) = result;
  }
  return result;
}
