/*
 * XREFs of PciPreScanFindAvailableBusNumberRange @ 0x1C004FC0C
 * Callers:
 *     PciPreScanBus @ 0x1C004F6C8 (PciPreScanBus.c)
 * Callees:
 *     PciPreScanUpdateAncestorSubordinateBuses @ 0x1C004FCF8 (PciPreScanUpdateAncestorSubordinateBuses.c)
 *     PciFpbAddBusNumberRangeToRoot @ 0x1C00649A4 (PciFpbAddBusNumberRangeToRoot.c)
 *     PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot @ 0x1C006526C (PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot.c)
 */

char __fastcall PciPreScanFindAvailableBusNumberRange(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  int v5; // eax
  ULONG SetBits; // eax
  char v8; // dl
  unsigned __int8 v9; // r14
  unsigned __int8 v10; // bp
  int v11; // ecx
  int v12; // eax
  int v14; // eax
  int v15; // [rsp+40h] [rbp+8h] BYREF
  int v16; // [rsp+58h] [rbp+20h] BYREF

  v16 = 0;
  v15 = 0;
  v5 = *(_DWORD *)(a1 + 1200);
  if ( (v5 & 1) == 0 )
  {
    if ( (*(_QWORD *)(a1 + 728) & 0x800000000LL) != 0 )
    {
      *a2 = *(_BYTE *)(a1 + 292) + 1;
      goto LABEL_22;
    }
LABEL_3:
    if ( (unsigned __int8)*(_DWORD *)(a1 + 296) != 255 )
    {
      SetBits = RtlFindSetBits(
                  (PRTL_BITMAP)(*(_QWORD *)(a1 + 136) + 80LL),
                  1u,
                  (unsigned __int8)*(_DWORD *)(a1 + 296) + 1);
      v8 = *(_BYTE *)(a1 + 296);
      v9 = v8 + 1;
      if ( SetBits == -1 )
      {
        v10 = 0;
      }
      else
      {
        v8 = SetBits - 1;
        v10 = SetBits - v9;
      }
      v11 = *(_DWORD *)(a1 + 292);
      if ( (_BYTE)v11 != v8 )
      {
        *a3 = v8;
        *a2 = v11 + 1;
        PciPreScanUpdateAncestorSubordinateBuses(a1);
        v12 = *(_DWORD *)(a1 + 1200);
        if ( (v12 & 1) != 0 && (v12 & 2) != 0 )
        {
          if ( v10 )
            PciFpbAddBusNumberRangeToRoot(a1 + 1008, v9, v10 + (unsigned int)v9 - 1);
        }
        return 0;
      }
      goto LABEL_10;
    }
    v14 = *(_DWORD *)(a1 + 292);
    if ( (unsigned __int8)v14 == 255 )
    {
LABEL_10:
      *a2 = 0;
      *a3 = 0;
      return 0;
    }
    *a2 = v14 + 1;
LABEL_22:
    *a3 = *(_BYTE *)(a1 + 296);
    return 0;
  }
  if ( (v5 & 2) != 0 )
    goto LABEL_3;
  if ( (int)PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot(a1 + 1008, &v15, &v16) >= 0 )
  {
    *a2 = v15;
    *a3 = v16;
  }
  else
  {
    *a2 = 0;
    *a3 = 0;
  }
  return 1;
}
