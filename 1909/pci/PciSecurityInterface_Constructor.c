/*
 * XREFs of PciSecurityInterface_Constructor @ 0x1C005F010
 * Callers:
 *     <none>
 * Callees:
 *     PciVirtualizationCheckAcsSupport @ 0x1C0061B0C (PciVirtualizationCheckAcsSupport.c)
 */

__int64 __fastcall PciSecurityInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5)
{
  __int64 result; // rax

  if ( a4 < 0x28u )
    return 3221225485LL;
  result = PciVirtualizationCheckAcsSupport(a1, a2, a3);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(a5 + 16) = PciInterface_Noop;
    *(_QWORD *)(a5 + 24) = PciInterface_Noop;
    *(_QWORD *)(a5 + 32) = PciSecurityInterface_SetAcs;
    *(_WORD *)a5 = 40;
    *(_QWORD *)(a5 + 8) = a1;
    return 0LL;
  }
  return result;
}
