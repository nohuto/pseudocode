/*
 * XREFs of NdkpiReject @ 0x1C01AD970
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FD938 (McTemplateK0pqq_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiReject(__int64 a1, __int64 a2, int a3)
{
  int v5; // eax
  unsigned int v6; // edi
  GUID v8; // [rsp+30h] [rbp-38h] BYREF

  v5 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 48LL))();
  v6 = v5;
  if ( dword_1C01FECA4 == 1 && byte_1C0206D46 < 0 )
  {
    *(_QWORD *)v8.Data4 = 0LL;
    *(_QWORD *)&v8.Data1 = a1;
    McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_REJECT, &v8, a1, a3, v5);
  }
  return v6;
}
