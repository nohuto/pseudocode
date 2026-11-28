/*
 * XREFs of PciDevice_QueryDeviceState @ 0x1C004F900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDevice_QueryDeviceState(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rax

  if ( *(_BYTE *)(a3 + 41) == 6 && !*(_BYTE *)(a3 + 42) )
    *(_QWORD *)(a1 + 56) |= 0x20uLL;
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 112) + 48LL) & 0x4000000) != 0 && (*(_QWORD *)(a3 + 1384) & 0x800000000LL) != 0 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a3 + 128) + 144LL);
    if ( v4 )
    {
      v5 = *(_QWORD *)(v4 + 928);
      if ( v5 )
      {
        if ( *(_DWORD *)(v5 + 132) )
        {
          *(_DWORD *)(v5 + 132) = 0;
          _InterlockedOr64((volatile signed __int64 *)(a3 + 1384), 0x1000000000uLL);
        }
      }
    }
  }
  return 0LL;
}
