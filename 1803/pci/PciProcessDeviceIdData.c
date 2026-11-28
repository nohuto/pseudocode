/*
 * XREFs of PciProcessDeviceIdData @ 0x1C000AB28
 * Callers:
 *     PciProcessNewDevice @ 0x1C003AAC0 (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciProcessDeviceIdData(__int64 a1, __int16 *a2)
{
  __int16 v2; // r10
  unsigned __int8 v3; // r8
  unsigned __int8 v4; // r9

  v2 = *a2;
  *(_WORD *)(a1 + 32) = *a2;
  *(_WORD *)(a1 + 34) = a2[1];
  *(_BYTE *)(a1 + 36) = *((_BYTE *)a2 + 4);
  *(_BYTE *)(a1 + 39) = *((_BYTE *)a2 + 5);
  *(_BYTE *)(a1 + 38) = *((_BYTE *)a2 + 6);
  *(_BYTE *)(a1 + 37) = *((_BYTE *)a2 + 7);
  *(_WORD *)(a1 + 40) = a2[4];
  *(_WORD *)(a1 + 42) = a2[5];
  v3 = a2[6] & 0x7F;
  *(_BYTE *)(a1 + 44) = v3;
  if ( v3 <= 2u )
  {
    if ( *((char *)a2 + 12) < 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1328), 0x800000uLL);
      v2 = *(_WORD *)(a1 + 32);
      v3 = *(_BYTE *)(a1 + 44);
    }
    v4 = v3;
    if ( v2 != -32634 )
      goto LABEL_7;
    if ( *(_WORD *)(a1 + 34) == 1154 )
    {
      *(_WORD *)(a1 + 37) = 518;
    }
    else
    {
      if ( *(_WORD *)(a1 + 34) != 1156 )
      {
LABEL_7:
        *(_QWORD *)(a1 + 1352) = PciHeaderOperations[v4];
        return 0LL;
      }
      *(_WORD *)(a1 + 37) = 262;
    }
    v4 = v3;
    goto LABEL_7;
  }
  return 3221225628LL;
}
