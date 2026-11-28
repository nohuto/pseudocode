/*
 * XREFs of NdkpiCloseCq @ 0x1C00D72B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqp @ 0x1C0133E78 (McTemplateK0pqp.c)
 *     ndkpiCloseCompletionCore @ 0x1C01B721C (ndkpiCloseCompletionCore.c)
 */

__int64 __fastcall NdkpiCloseCq(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v7; // rdx
  unsigned int v8; // edi
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F36 < 0 )
    McTemplateK0pqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_CLOSE_OBJ,
      (unsigned int)&v10,
      a1,
      3,
      a3,
      a3,
      0LL);
  *(_QWORD *)(v4 + 8) = a2;
  *(_QWORD *)(v4 + 16) = a3;
  v8 = (**(__int64 (__fastcall ***)(__int64, __int64 (__fastcall *)(__int64), __int64))(a1 + 16))(
         a1,
         NdkpiCloseCompletion,
         v4);
  if ( v8 != 259 )
  {
    LOBYTE(v7) = 1;
    ndkpiCloseCompletionCore(v4, v7);
  }
  return v8;
}
