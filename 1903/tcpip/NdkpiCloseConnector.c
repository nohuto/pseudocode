/*
 * XREFs of NdkpiCloseConnector @ 0x1C00CCFA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqp @ 0x1C013674C (McTemplateK0pqp.c)
 *     ndkpiCloseCompletionCore @ 0x1C01BAA48 (ndkpiCloseCompletionCore.c)
 */

__int64 __fastcall NdkpiCloseConnector(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rdx
  unsigned int v6; // edi
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(v3 + 8) = a2;
  *(_QWORD *)(v3 + 16) = a3;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020AC96 < 0 )
    McTemplateK0pqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_CLOSE_OBJ,
      (unsigned int)&v8,
      a1,
      8,
      a3,
      a3,
      0LL);
  v6 = (**(__int64 (__fastcall ***)(__int64, __int64 (__fastcall *)(__int64), __int64))(a1 + 16))(
         a1,
         NdkpiCloseCompletion,
         v3);
  if ( v6 != 259 )
  {
    LOBYTE(v5) = 1;
    ndkpiCloseCompletionCore(v3, v5);
  }
  return v6;
}
