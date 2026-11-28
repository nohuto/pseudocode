/*
 * XREFs of ?Create@CAutoplayDeviceHandler@@SAJPEAPEAUIAutoplayDeviceHandler@@PEBG@Z @ 0x1802B1398
 * Callers:
 *     _IsKnownDXPDevice @ 0x18022524C (_IsKnownDXPDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     CAutoplayDeviceHandler_CreateInstance @ 0x1802B7F10 (CAutoplayDeviceHandler_CreateInstance.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::Create(struct IAutoplayDeviceHandler **a1, const unsigned __int16 *a2)
{
  int v4; // ebx
  struct IAutoplayDeviceHandler *v6; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v4 = CAutoplayDeviceHandler_CreateInstance(0LL, &GUID_a74de05b_c901_4506_a161_7f66e5f908f9, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(struct IAutoplayDeviceHandler *, const unsigned __int16 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           a2);
    if ( v4 < 0 )
      (*(void (__fastcall **)(struct IAutoplayDeviceHandler *))(*(_QWORD *)v6 + 16LL))(v6);
    else
      *a1 = v6;
  }
  return (unsigned int)v4;
}
