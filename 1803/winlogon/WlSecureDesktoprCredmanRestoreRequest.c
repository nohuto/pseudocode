/*
 * XREFs of WlSecureDesktoprCredmanRestoreRequest @ 0x14005E090
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     WlSecureDesktopGenericRequestHandler @ 0x14005DDAC (WlSecureDesktopGenericRequestHandler.c)
 */

NTSTATUS __fastcall WlSecureDesktoprCredmanRestoreRequest(__int64 a1, void *a2, __int64 a3, int a4)
{
  _QWORD v9[28]; // [rsp+30h] [rbp-F8h] BYREF
  int v10; // [rsp+110h] [rbp-18h]

  memset_0(v9, 0, 0xE8uLL);
  v10 = 4;
  v9[0] = a3;
  return WlSecureDesktopGenericRequestHandler(a1, a2, (__int64)v9, a4, 0LL);
}
