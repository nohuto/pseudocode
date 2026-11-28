/*
 * XREFs of PciProcessHtCapabilities @ 0x1C004B1D4
 * Callers:
 *     PciProcessNewDevice @ 0x1C003DE30 (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

void __fastcall PciProcessHtCapabilities(__int64 a1)
{
  struct _KEVENT *v2; // rbx
  _LIST_ENTRY *i; // rcx
  int Blink_high; // eax

  if ( (*(_DWORD *)(a1 + 28) & 0xE0) != 0 )
  {
    v2 = *(struct _KEVENT **)(a1 + 80);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&v2[5], Executive, 0, 0, 0LL);
    for ( i = v2[4].Header.WaitListHead.Flink; i; i = i[5].Blink )
    {
      Blink_high = HIDWORD(i[1].Blink);
      if ( (Blink_high & 0xE0) == 0 && ((*(_BYTE *)(a1 + 28) ^ (unsigned __int8)Blink_high) & 0x1F) == 0 )
      {
        if ( ((__int64)i[83].Blink & 0x4000LL) != 0 )
          _InterlockedOr64((volatile signed __int64 *)(a1 + 1336), 0x4000uLL);
        else
          _InterlockedAnd64((volatile signed __int64 *)(a1 + 1336), 0xFFFFFFFFFFFFBFFFuLL);
        if ( ((__int64)i[83].Blink & 0x8000LL) != 0 )
          _InterlockedOr64((volatile signed __int64 *)(a1 + 1336), 0x8000uLL);
        else
          _InterlockedAnd64((volatile signed __int64 *)(a1 + 1336), 0xFFFFFFFFFFFF7FFFuLL);
        break;
      }
    }
    KeSetEvent(v2 + 5, 0, 0);
    KeLeaveCriticalRegion();
  }
  else
  {
    if ( *(_BYTE *)(a1 + 54) )
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1336), 0x4000uLL);
    if ( *(_BYTE *)(a1 + 55) )
    {
      if ( (*(_DWORD *)(a1 + 1352) & 0x4000000) == 0 )
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1336), 0x8000uLL);
    }
  }
}
