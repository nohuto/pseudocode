/*
 * XREFs of USBPORTSVC_IsInterruptPerTdEnabled @ 0x1C0026D10
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORTSVC_IsInterruptPerTdEnabled(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax

  v1 = a1 - 7168;
  USBPORT_AssertSig(a1 - 7168, *(_DWORD *)(a1 - 7168), 0x4F444648u);
  result = (unsigned __int8)g_IsInterruptPerTdEnabled;
  if ( (*(_DWORD *)(v1 + 1328) & 0x40000) != 0 )
    return 1LL;
  return result;
}
