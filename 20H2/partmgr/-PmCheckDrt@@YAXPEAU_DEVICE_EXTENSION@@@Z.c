/*
 * XREFs of ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C00226EC
 * Callers:
 *     PmDecrementPendingPartitionsCount @ 0x1C0004574 (PmDecrementPendingPartitionsCount.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B8C0 (__security_check_cookie.c)
 *     PmSendDeviceControl @ 0x1C0021A44 (PmSendDeviceControl.c)
 */

void __fastcall PmCheckDrt(struct _DEVICE_EXTENSION *a1)
{
  _DEVICE_OBJECT *v1; // rcx
  _DWORD v2[3]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v3; // [rsp+4Ch] [rbp-4Ch]
  _OWORD v4[2]; // [rsp+60h] [rbp-38h] BYREF
  int v5; // [rsp+80h] [rbp-18h]

  v1 = (_DEVICE_OBJECT *)*((_QWORD *)a1 + 2);
  memset(v4, 0, sizeof(v4));
  v5 = 0;
  v3 = 0LL;
  v2[0] = 28;
  v2[1] = -2147483640;
  v2[2] = 1;
  if ( PmSendDeviceControl(v1, 0x2D9404u, v2, 0x1Cu, v4, 0x24u, 0) >= 0 )
  {
    if ( HIDWORD(v4[0]) )
      ZwUpdateWnfStateData(&WNF_DISK_SCRUB_REQUIRED, 0LL, 0, 0LL, 0LL, 0, 0);
  }
}
