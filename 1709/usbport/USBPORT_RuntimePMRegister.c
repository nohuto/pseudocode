/*
 * XREFs of USBPORT_RuntimePMRegister @ 0x1C001F9AC
 * Callers:
 *     USBPORT_StartDevice @ 0x1C001DD38 (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_RequestRuntimePMTransitionToActive @ 0x1C000C9B0 (USBPORT_RequestRuntimePMTransitionToActive.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_QueryD3ColdInterface @ 0x1C001FC04 (USBPORT_QueryD3ColdInterface.c)
 *     __security_check_cookie @ 0x1C00275B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0027A00 (memset.c)
 */

__int64 __fastcall USBPORT_RuntimePMRegister(PDEVICE_OBJECT DeviceObject)
{
  char v2; // r15
  char *DeviceExtension; // rbx
  _QWORD *v4; // r14
  int (__fastcall *v5)(_QWORD, __int64, _DWORD *); // rax
  __int64 v6; // rax
  int v7; // ecx
  void *v8; // rdx
  __int64 v9; // rcx
  int v10; // esi
  void *v11; // r8
  __int64 v12; // rdx
  _DWORD v14[4]; // [rsp+20h] [rbp-79h] BYREF
  _QWORD v15[12]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v16; // [rsp+90h] [rbp-9h] BYREF
  __int64 v17; // [rsp+98h] [rbp-1h]
  __int64 v18; // [rsp+A0h] [rbp+7h]
  __m128i si128; // [rsp+A8h] [rbp+Fh]
  int v20; // [rsp+B8h] [rbp+1Fh]
  int v21; // [rsp+BCh] [rbp+23h]

  v2 = 0;
  memset(v15, 0, sizeof(v15));
  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension, *(_DWORD *)DeviceExtension, 0x4F444648u);
  v4 = DeviceExtension + 6088;
  if ( *((_QWORD *)DeviceExtension + 761) )
    return 0LL;
  *((_DWORD *)DeviceExtension + 1782) = 1;
  if ( (int)USBPORT_QueryD3ColdInterface(DeviceObject) >= 0 )
  {
    v5 = (int (__fastcall *)(_QWORD, __int64, _DWORD *))*((_QWORD *)DeviceExtension + 185);
    if ( v5 )
    {
      if ( v5(*((_QWORD *)DeviceExtension + 181), 1LL, v14) >= 0 )
        *((_DWORD *)DeviceExtension + 1782) = v14[0];
    }
  }
  if ( (*((_DWORD *)DeviceExtension + 332) & 0x100) != 0 )
  {
    *((_DWORD *)DeviceExtension + 1784) = 1;
  }
  else
  {
    v6 = *((int *)DeviceExtension + 1782);
    v20 = 4;
    v21 = 4;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    if ( (unsigned int)v6 > 5 )
      v7 = 0;
    else
      v7 = si128.m128i_i32[v6];
    if ( v7 > 1 )
      v2 = 1;
    else
      *((_DWORD *)DeviceExtension + 1784) = 2;
  }
  v8 = DeviceObject->DeviceExtension;
  LODWORD(v18) = -1;
  v15[3] = USBPORT_RuntimePMStateCallback;
  v15[1] = USBPORT_RuntimePMComponentActiveCallback;
  v15[2] = USBPORT_RuntimePMComponentIdleCallback;
  v15[4] = USBPORT_RuntimePMDevicePowerRequiredCallback;
  v15[5] = USBPORT_RuntimePMDevicePowerNotRequiredCallback;
  v15[11] = &v16;
  v15[0] = 0x100000001LL;
  v15[7] = DeviceObject;
  LODWORD(v15[10]) = 1;
  v16 = 0LL;
  v17 = 0LL;
  if ( *((_QWORD *)v8 + 5) )
  {
    v9 = *((_QWORD *)v8 + 5)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v8 + 6) & *((_DWORD *)v8 + 8));
    *(_DWORD *)v9 = 1733457010;
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = 0LL;
  }
  v10 = PoFxRegisterDevice(*((_QWORD *)DeviceExtension + 128), v15, DeviceExtension + 6088);
  if ( v10 < 0 )
  {
    *((_DWORD *)DeviceExtension + 1784) = 3;
  }
  else
  {
    *((_DWORD *)DeviceExtension + 1524) = 4;
    USBPORT_RequestRuntimePMTransitionToActive((__int64)DeviceObject);
    PoFxStartDevicePowerManagement(*v4);
    if ( v2 )
    {
      *((_DWORD *)DeviceExtension + 1784) = 0;
    }
    else
    {
      v11 = DeviceObject->DeviceExtension;
      if ( *((_QWORD *)v11 + 5) )
      {
        v12 = *((_QWORD *)v11 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v11 + 6) & *((_DWORD *)v11 + 8));
        *(_DWORD *)v12 = 1917154418;
        *(_QWORD *)(v12 + 8) = 0LL;
        *(_QWORD *)(v12 + 16) = 0LL;
        *(_QWORD *)(v12 + 24) = 0LL;
      }
      PoFxActivateComponent(*v4, 0LL, 0LL);
    }
  }
  return (unsigned int)v10;
}
