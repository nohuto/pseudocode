/*
 * XREFs of WlSecureDesktoprConfirmationRequest @ 0x14005DF40
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     WlSecureDesktopGenericRequestHandler @ 0x14005DDAC (WlSecureDesktopGenericRequestHandler.c)
 */

NTSTATUS __fastcall WlSecureDesktoprConfirmationRequest(
        __int64 a1,
        void *a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  _QWORD v15[4]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v16[2]; // [rsp+58h] [rbp-B0h] BYREF
  int v17; // [rsp+68h] [rbp-A0h]
  int v18; // [rsp+6Ch] [rbp-9Ch]
  int v19; // [rsp+138h] [rbp+30h]

  memset_0(v16, 0, 0xE8uLL);
  memset_0(v15, 0, sizeof(v15));
  v18 = a5;
  v15[0] = a7;
  v15[1] = a8;
  v15[2] = a9;
  v15[3] = a10;
  v19 = 1;
  v16[1] = a3;
  v17 = a4;
  return WlSecureDesktopGenericRequestHandler(a1, a2, (__int64)v16, a6, (__int64)v15);
}
