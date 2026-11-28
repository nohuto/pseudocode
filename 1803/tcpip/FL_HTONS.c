/*
 * XREFs of FL_HTONS @ 0x1C01912D8
 * Callers:
 *     Fl8pPCFInitializeInterface @ 0x1C01913F0 (Fl8pPCFInitializeInterface.c)
 *     Fl8pPCFSetARPFilter @ 0x1C019194C (Fl8pPCFSetARPFilter.c)
 *     Fl8pPCFSetUDPFilter @ 0x1C0191AC0 (Fl8pPCFSetUDPFilter.c)
 *     Fl8pPCFUpdateIpv4AddressTriggeredFilters @ 0x1C0191C7C (Fl8pPCFUpdateIpv4AddressTriggeredFilters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FL_HTONS(__int16 a1)
{
  return (unsigned __int16)__ROR2__(a1, 8);
}
