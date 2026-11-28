/*
 * XREFs of Usbd_BusGetUSBDIVersion @ 0x1C00171C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Usbd_BusGetUSBDIVersion(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 result; // rax
  unsigned int v6; // ecx

  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             a1,
             off_1C00210F0);
  v6 = *(_DWORD *)(result + 260);
  if ( a3 )
    *a3 = 0;
  if ( a2 )
  {
    *a2 = 1536;
    result = 272LL;
    if ( v6 > 1 )
      result = 512LL;
    a2[1] = result;
  }
  return result;
}
