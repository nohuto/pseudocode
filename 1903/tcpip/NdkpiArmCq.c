/*
 * XREFs of NdkpiArmCq @ 0x1C00B6B60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq @ 0x1C0134184 (McTemplateK0pq.c)
 */

__int64 __fastcall NdkpiArmCq(__int64 a1, unsigned int a2)
{
  _QWORD v5[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020AC96 < 0 )
  {
    v5[1] = 0LL;
    v5[0] = a1;
    McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_ARM_CQ, v5, a1, a2);
  }
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 16) + 24LL))(a1, a2);
}
