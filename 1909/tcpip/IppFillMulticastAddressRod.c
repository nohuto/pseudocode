/*
 * XREFs of IppFillMulticastAddressRod @ 0x1C01867C0
 * Callers:
 *     IppEnumerateInterfaceAddresses @ 0x1C006ADA0 (IppEnumerateInterfaceAddresses.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C0185E00 (IpGetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     IppGetExternalScopeId @ 0x1C00BEBFC (IppGetExternalScopeId.c)
 */

__int64 __fastcall IppFillMulticastAddressRod(__int64 a1, __int64 a2)
{
  unsigned int *v2; // rbx
  __int64 result; // rax

  v2 = *(unsigned int **)(a1 + 8);
  *(_QWORD *)a2 = 0LL;
  *(_DWORD *)(a2 + 8) = 0;
  *(_DWORD *)a2 = IppGetExternalScopeId(v2, **(const IN6_ADDR ***)(a1 + 16));
  *(_DWORD *)(a2 + 4) = *(_DWORD *)(a1 + 120);
  if ( v2[188] == 2 )
    result = *(unsigned int *)(a1 + 132);
  else
    result = 1LL;
  *(_BYTE *)(a2 + 8) = result;
  return result;
}
