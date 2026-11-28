/*
 * XREFs of PciDevice_QueryDeviceState @ 0x1C004B610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDevice_QueryDeviceState(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rax

  if ( *(_BYTE *)(a3 + 37) == 6 && !*(_BYTE *)(a3 + 38) )
    *(_QWORD *)(a1 + 56) |= 0x20uLL;
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 64) + 48LL) & 0x4000000) != 0 && (*(_QWORD *)(a3 + 1336) & 0x800000000LL) != 0 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a3 + 80) + 96LL);
    if ( v4 )
    {
      v5 = *(_QWORD *)(v4 + 672);
      if ( v5 )
      {
        if ( *(_DWORD *)(v5 + 108) )
        {
          *(_DWORD *)(v5 + 108) = 0;
          _InterlockedOr64((volatile signed __int64 *)(a3 + 1336), 0x1000000000uLL);
        }
      }
    }
  }
  return 0LL;
}
