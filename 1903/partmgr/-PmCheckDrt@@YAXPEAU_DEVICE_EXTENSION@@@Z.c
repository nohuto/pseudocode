/*
 * XREFs of ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C00229E8
 * Callers:
 *     PmDecrementPendingPartitionsCount @ 0x1C00025E8 (PmDecrementPendingPartitionsCount.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000ACA0 (__security_check_cookie.c)
 *     memset @ 0x1C000B480 (memset.c)
 *     PmSendDeviceControl @ 0x1C0021FF4 (PmSendDeviceControl.c)
 */

void __fastcall PmCheckDrt(struct _DEVICE_EXTENSION *a1)
{
  _DEVICE_OBJECT *v2; // rcx
  _DWORD InputBuffer[3]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v4; // [rsp+4Ch] [rbp-4Ch]
  _DWORD v5[10]; // [rsp+60h] [rbp-38h] BYREF

  v4 = 0LL;
  memset(v5, 0, 0x24uLL);
  v2 = (_DEVICE_OBJECT *)*((_QWORD *)a1 + 2);
  InputBuffer[0] = 28;
  InputBuffer[1] = -2147483640;
  InputBuffer[2] = 1;
  if ( PmSendDeviceControl(v2, 0x2D9404u, InputBuffer, 0x1Cu, v5, 0x24u, 0) >= 0 )
  {
    if ( v5[3] )
      ZwUpdateWnfStateData(&WNF_DISK_SCRUB_REQUIRED, 0LL, 0, 0LL, 0LL, 0, 0);
  }
}
