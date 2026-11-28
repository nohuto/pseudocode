/*
 * XREFs of NdkpiResizeCq @ 0x1C01BA240
 * Callers:
 *     <none>
 * Callees:
 *     ndkpiRequestCompletionCore @ 0x1C00C7898 (ndkpiRequestCompletionCore.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqp @ 0x1C01360BC (McTemplateK0pqp.c)
 */

__int64 __fastcall NdkpiResizeCq(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  _QWORD *v8; // rdi
  unsigned int v10; // eax
  unsigned int v11; // ebx
  GUID v12; // [rsp+30h] [rbp-48h] BYREF

  v8 = (_QWORD *)FsbAllocate(qword_1C0203698);
  if ( !v8 )
    return 3221225626LL;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020ACB6 < 0 )
  {
    *(_QWORD *)v12.Data4 = 0LL;
    *(_QWORD *)&v12.Data1 = a4;
    McTemplateK0pqp(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_RESIZE_CQ,
      &v12,
      a1,
      a2,
      a4);
  }
  *v8 = a3;
  v8[1] = a4;
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 (__fastcall *)(__int64, __int64), _QWORD *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          NdkpiRequestCompletion,
          v8);
  v11 = v10;
  if ( v10 != 259 )
    ndkpiRequestCompletionCore((__int64)v8, v10, 1u);
  return v11;
}
