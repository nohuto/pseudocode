/*
 * XREFs of NdkpiCreateSharedEndpoint @ 0x1C01B9910
 * Callers:
 *     <none>
 * Callees:
 *     ndkpiCreateCompletionCore @ 0x1C00C25DC (ndkpiCreateCompletionCore.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqbr1p @ 0x1C01B86F0 (McTemplateK0pqbr1p.c)
 */

__int64 __fastcall NdkpiCreateSharedEndpoint(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6)
{
  __int64 v10; // rax
  __int64 v11; // rbx
  int v13; // eax
  unsigned int v14; // edi
  GUID v15; // [rsp+40h] [rbp-58h] BYREF

  v10 = FsbAllocate(qword_1C0203698, a2);
  v11 = v10;
  if ( !v10 )
    return 3221225626LL;
  *(_DWORD *)v10 = 7;
  *(_QWORD *)(v10 + 8) = a4;
  *(_QWORD *)(v10 + 16) = a5;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020AC96 < 0 )
  {
    *(_QWORD *)v15.Data4 = 0LL;
    *(_QWORD *)&v15.Data1 = a5;
    McTemplateK0pqbr1p(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CREATE_SHARED_ENDPOINT,
      &v15,
      a1,
      a3,
      a2,
      a5);
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 (__fastcall *)(__int64, __int64, __int64), __int64, __int64 *))(*(_QWORD *)(a1 + 16) + 32LL))(
          a1,
          a2,
          a3,
          NdkpiCreateCompletion,
          v11,
          a6);
  v14 = v13;
  if ( v13 != 259 )
    ndkpiCreateCompletionCore(v11, v13, *a6, 1);
  return v14;
}
