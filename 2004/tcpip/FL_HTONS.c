/*
 * XREFs of FL_HTONS @ 0x1C019C8F8
 * Callers:
 *     Fl8pPCFInitializeInterface @ 0x1C019CA30 (Fl8pPCFInitializeInterface.c)
 *     Fl8pPCFSetARPFilter @ 0x1C019CFD8 (Fl8pPCFSetARPFilter.c)
 *     Fl8pPCFSetUDPFilter @ 0x1C019D150 (Fl8pPCFSetUDPFilter.c)
 *     Fl8pPCFUpdateIpv4AddressTriggeredFilters @ 0x1C019D30C (Fl8pPCFUpdateIpv4AddressTriggeredFilters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FL_HTONS(__int16 a1)
{
  return (unsigned __int16)__ROR2__(a1, 8);
}
