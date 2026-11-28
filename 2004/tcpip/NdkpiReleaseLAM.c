/*
 * XREFs of NdkpiReleaseLAM @ 0x1C0097630
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pp_EtwWriteTransfer @ 0x1C01AA358 (McTemplateK0pp_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiReleaseLAM(__int64 a1, __int64 a2)
{
  _QWORD v5[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_1C01FECA4 == 1 && byte_1C0206D46 < 0 )
  {
    v5[1] = 0LL;
    v5[0] = a2;
    McTemplateK0pp_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_RELEASE_LAM, v5, a1, a2);
  }
  return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 16) + 64LL))(a1, a2);
}
