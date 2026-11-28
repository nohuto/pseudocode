/*
 * XREFs of VmProxyCheckTearDown @ 0x1C0004B54
 * Callers:
 *     PciScanBus @ 0x1C00371F0 (PciScanBus.c)
 * Callees:
 *     VmProxyIsProxyDevice @ 0x1C003776C (VmProxyIsProxyDevice.c)
 */

__int64 __fastcall VmProxyCheckTearDown(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 result; // rax
  __int64 v6; // rcx
  char v7; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  v7 = 0;
  *a3 = 0;
  if ( !*(_BYTE *)(a1 + 44) )
  {
    result = VmProxyIsProxyDevice(a1, a2, &v7);
    if ( (int)result >= 0 && (!*(_DWORD *)(a1 + 4) || !v7) )
    {
      v6 = *(_QWORD *)(a1 + 1328);
      if ( v7 )
      {
        if ( (v6 & 8) == 0 )
          return result;
      }
      else if ( (v6 & 8) != 0 )
      {
        return result;
      }
      *a3 = 1;
    }
  }
  return result;
}
