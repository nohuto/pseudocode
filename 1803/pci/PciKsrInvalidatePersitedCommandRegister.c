/*
 * XREFs of PciKsrInvalidatePersitedCommandRegister @ 0x1C001C2DC
 * Callers:
 *     PciDevice_Start @ 0x1C0038690 (PciDevice_Start.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciKsrInvalidatePersitedCommandRegister(int a1, int a2)
{
  __int64 result; // rax
  _DWORD *i; // r8
  __int64 v4; // rcx

  result = 0LL;
  if ( PciKsrDataCount )
  {
    for ( i = (_DWORD *)PciKsrData; *i != a1 || i[1] != a2; i += 3 )
    {
      result = (unsigned int)(result + 1);
      if ( (unsigned int)result >= PciKsrDataCount )
        return result;
    }
    v4 = 3 * result;
    result = PciKsrData;
    *(_WORD *)(PciKsrData + 4 * v4 + 10) |= 1u;
  }
  return result;
}
