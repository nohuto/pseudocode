/*
 * XREFs of PciKsrGetInvalidData @ 0x1C001F474
 * Callers:
 *     PciDevice_SetPower @ 0x1C0008FD0 (PciDevice_SetPower.c)
 * Callees:
 *     <none>
 */

char __fastcall PciKsrGetInvalidData(__int64 a1, __int64 *a2)
{
  unsigned int v2; // r8d
  __int64 v4; // rdx

  v2 = 0;
  if ( !PciKsrDataCount )
    return 0;
  while ( 1 )
  {
    v4 = PciKsrData + 712LL * v2;
    if ( *(_DWORD *)v4 == *(_DWORD *)(a1 + 28)
      && *(_DWORD *)(v4 + 4) == *(_DWORD *)(a1 + 32)
      && (*(_BYTE *)(v4 + 10) & 1) != 0 )
    {
      break;
    }
    if ( ++v2 >= PciKsrDataCount )
      return 0;
  }
  if ( a2 )
    *a2 = v4;
  return 1;
}
