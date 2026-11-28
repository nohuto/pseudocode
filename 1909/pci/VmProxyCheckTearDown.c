/*
 * XREFs of VmProxyCheckTearDown @ 0x1C0003694
 * Callers:
 *     PciScanBus @ 0x1C003BB20 (PciScanBus.c)
 * Callees:
 *     VmProxyIsProxyDevice @ 0x1C003C6AC (VmProxyIsProxyDevice.c)
 */

__int64 __fastcall VmProxyCheckTearDown(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 result; // rax
  char v6; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  v6 = 0;
  *a3 = 0;
  if ( !*(_BYTE *)(a1 + 48) )
  {
    result = VmProxyIsProxyDevice(a1, a2, &v6);
    if ( (int)result >= 0 && (!*(_DWORD *)(a1 + 4) || !v6) )
    {
      if ( v6 )
      {
        if ( (*(_DWORD *)(a1 + 1384) & 8) == 0 )
          return result;
      }
      else if ( (*(_DWORD *)(a1 + 1384) & 8) != 0 )
      {
        return result;
      }
      *a3 = 1;
    }
  }
  return result;
}
