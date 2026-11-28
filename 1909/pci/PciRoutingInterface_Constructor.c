/*
 * XREFs of PciRoutingInterface_Constructor @ 0x1C0050CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciRoutingInterface_Constructor(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, __int64 a5)
{
  if ( a4 < 0x38u )
    return 3221225473LL;
  *(_QWORD *)(a5 + 8) = a1;
  *(_QWORD *)(a5 + 16) = PciRoutingInterface_Reference;
  *(_QWORD *)(a5 + 24) = PciRoutingInterface_Dereference;
  *(_QWORD *)(a5 + 32) = PciRoutingInterface_GetRoutingInfo;
  *(_QWORD *)(a5 + 48) = PciRoutingInterface_UpdateInterruptLine;
  *(_DWORD *)a5 = 131128;
  return 0LL;
}
