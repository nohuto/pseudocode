/*
 * XREFs of NdkpiResizeCq @ 0x1C01B6F60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqp @ 0x1C0133E78 (McTemplateK0pqp.c)
 *     ndkpiRequestCompletionCore @ 0x1C01B72C8 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiResizeCq(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  _QWORD *v8; // rdi
  unsigned int v10; // eax
  __int64 v11; // r8
  unsigned int v12; // ebx
  GUID v13; // [rsp+30h] [rbp-48h] BYREF

  v8 = (_QWORD *)FsbAllocate(qword_1C01FF6C8);
  if ( !v8 )
    return 3221225626LL;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F36 < 0 )
  {
    *(_QWORD *)v13.Data4 = 0LL;
    *(_QWORD *)&v13.Data1 = a4;
    McTemplateK0pqp(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_RESIZE_CQ,
      &v13,
      a1,
      a2,
      a4);
  }
  *v8 = a3;
  v8[1] = a4;
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 (__fastcall *)(__int64, unsigned int), _QWORD *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          NdkpiRequestCompletion,
          v8);
  v12 = v10;
  if ( v10 != 259 )
  {
    LOBYTE(v11) = 1;
    ndkpiRequestCompletionCore(v8, v10, v11);
  }
  return v12;
}
