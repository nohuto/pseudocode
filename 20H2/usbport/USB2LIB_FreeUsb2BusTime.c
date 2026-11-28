/*
 * XREFs of USB2LIB_FreeUsb2BusTime @ 0x1C0034688
 * Callers:
 *     USBPORT_FreeBandwidthUSB20 @ 0x1C0006BB4 (USBPORT_FreeBandwidthUSB20.c)
 * Callees:
 *     Deallocate_endpoint_budget @ 0x1C0033F14 (Deallocate_endpoint_budget.c)
 */

__int64 __fastcall USB2LIB_FreeUsb2BusTime(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, _DWORD *a5)
{
  __int64 result; // rax
  __int64 v7; // rcx
  __int64 *v8; // rdx

  Deallocate_endpoint_budget(a3 + 16, a4, a5, 32);
  result = *a4;
  LODWORD(v7) = 0;
  if ( *a4 )
  {
    v8 = a4;
    do
    {
      v7 = (unsigned int)(v7 + 1);
      *v8 = *(_QWORD *)(result - 8);
      v8 = &a4[v7];
      result = *v8;
    }
    while ( *v8 );
  }
  *a5 = v7;
  return result;
}
