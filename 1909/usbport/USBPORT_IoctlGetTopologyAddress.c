/*
 * XREFs of USBPORT_IoctlGetTopologyAddress @ 0x1C002279C
 * Callers:
 *     USBPORT_Dispatch @ 0x1C0015560 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     memset @ 0x1C0022E80 (memset.c)
 */

__int64 __fastcall USBPORT_IoctlGetTopologyAddress(__int64 a1, __int64 a2, __int64 a3)
{
  int *v3; // rdi
  __int64 v4; // rbx
  _DWORD *v5; // rbx

  v3 = *(int **)(a2 + 64);
  v4 = *(_QWORD *)(a3 + 184);
  USBPORT_AssertSig((ULONG_PTR)v3, *v3, 0x4F444648u);
  v5 = *(_DWORD **)(v4 + 8);
  if ( !v5 )
    return 3221225485LL;
  memset(v5, 0, 0x20uLL);
  *v5 = v3[336];
  v5[1] = v3[337];
  v5[2] = v3[338];
  return 0LL;
}
