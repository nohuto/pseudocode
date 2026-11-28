/*
 * XREFs of USBPORTRTPM_RequestDx @ 0x1C0043010
 * Callers:
 *     USBPORTRTPM_RequestingDx @ 0x1C0043E50 (USBPORTRTPM_RequestingDx.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x1C0022A10 (__security_check_cookie.c)
 */

__int64 __fastcall USBPORTRTPM_RequestDx(_DEVICE_OBJECT *Context)
{
  int *DeviceExtension; // rbx
  __int64 v3; // rax
  POWER_STATE v4; // r8d
  void *v5; // r9
  __int64 v6; // rdx
  NTSTATUS v7; // eax
  unsigned int v8; // ecx
  __m128i si128; // [rsp+30h] [rbp-28h]
  int v11; // [rsp+40h] [rbp-18h]
  int v12; // [rsp+44h] [rbp-14h]

  DeviceExtension = (int *)Context->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension, *DeviceExtension, 0x4F444648u);
  v3 = DeviceExtension[1782];
  v11 = 4;
  v12 = 4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  if ( (unsigned int)v3 > 5 )
    v4.SystemState = PowerSystemUnspecified;
  else
    v4.SystemState = (_SYSTEM_POWER_STATE)si128.m128i_i32[v3];
  v5 = Context->DeviceExtension;
  if ( *((_QWORD *)v5 + 5) )
  {
    v6 = *((_QWORD *)v5 + 5)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v5 + 6) & *((_DWORD *)v5 + 8));
    *(_DWORD *)v6 = 727217266;
    *(_QWORD *)(v6 + 8) = v4.SystemState;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  v7 = PoRequestPowerIrp(Context, 2u, v4, (PREQUEST_POWER_COMPLETE)USBPORTRTPM_PoRequestCompletionDx, Context, 0LL);
  v8 = 2009;
  if ( v7 < 0 )
    return 2005;
  return v8;
}
