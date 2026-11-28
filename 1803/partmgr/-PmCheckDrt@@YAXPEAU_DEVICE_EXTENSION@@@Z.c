/*
 * XREFs of ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C001E13C
 * Callers:
 *     PmDecrementPendingPartitionsCount @ 0x1C0004494 (PmDecrementPendingPartitionsCount.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0009FA0 (__security_check_cookie.c)
 *     memset @ 0x1C000A640 (memset.c)
 *     PmSendDeviceControl @ 0x1C001E844 (PmSendDeviceControl.c)
 */

void __fastcall PmCheckDrt(struct _DEVICE_EXTENSION *a1)
{
  _DEVICE_OBJECT *v2; // rcx
  unsigned __int64 InputBuffer; // [rsp+40h] [rbp-58h] BYREF
  __int64 v4; // [rsp+48h] [rbp-50h]
  __int64 v5; // [rsp+50h] [rbp-48h]
  int v6; // [rsp+58h] [rbp-40h]
  _DWORD v7[10]; // [rsp+60h] [rbp-38h] BYREF

  InputBuffer = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0;
  memset(v7, 0, 0x24uLL);
  v2 = (_DEVICE_OBJECT *)*((_QWORD *)a1 + 3);
  InputBuffer = 0x800000080000001CuLL;
  LODWORD(v4) = 1;
  if ( (int)PmSendDeviceControl(v2, 0x2D9404u, &InputBuffer, 0x1Cu, v7, 0x24u, 0) >= 0 )
  {
    if ( v7[3] )
      ZwUpdateWnfStateData(&WNF_DISK_SCRUB_REQUIRED, 0LL, 0, 0LL, 0LL, 0, 0);
  }
}
