/*
 * XREFs of NdkpiCreateMw @ 0x1C01B9130
 * Callers:
 *     <none>
 * Callees:
 *     ndkpiCreateCompletionCore @ 0x1C00C451C (ndkpiCreateCompletionCore.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pp @ 0x1C01B77A8 (McTemplateK0pp.c)
 */

__int64 __fastcall NdkpiCreateMw(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v8; // rax
  __int64 v9; // rbx
  int v11; // eax
  unsigned int v12; // edi
  GUID v13; // [rsp+30h] [rbp-48h] BYREF

  v8 = FsbAllocate(qword_1C0203698);
  v9 = v8;
  if ( !v8 )
    return 3221225626LL;
  *(_DWORD *)v8 = 5;
  *(_QWORD *)(v8 + 8) = a2;
  *(_QWORD *)(v8 + 16) = a3;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020ACB6 < 0 )
  {
    *(_QWORD *)v13.Data4 = 0LL;
    *(_QWORD *)&v13.Data1 = a3;
    McTemplateK0pp((struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CREATE_MW, &v13, a1, a3);
  }
  v11 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(__int64, __int64, __int64), __int64, __int64 *))(*(_QWORD *)(a1 + 16) + 24LL))(
          a1,
          NdkpiCreateCompletion,
          v9,
          a4);
  v12 = v11;
  if ( v11 != 259 )
    ndkpiCreateCompletionCore(v9, v11, *a4, 1);
  return v12;
}
