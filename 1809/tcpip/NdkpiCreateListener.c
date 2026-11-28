/*
 * XREFs of NdkpiCreateListener @ 0x1C01B5F10
 * Callers:
 *     <none>
 * Callees:
 *     ndkpiCreateCompletionCore @ 0x1C00D0538 (ndkpiCreateCompletionCore.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppp @ 0x1C01B49B8 (McTemplateK0ppp.c)
 */

__int64 __fastcall NdkpiCreateListener(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 *a6)
{
  __int64 v10; // rax
  __int64 v11; // rbx
  int v13; // eax
  unsigned int v14; // edi
  GUID v15; // [rsp+40h] [rbp-48h] BYREF

  v10 = FsbAllocate(qword_1C01FF6C8);
  v11 = v10;
  if ( !v10 )
    return 3221225626LL;
  *(_DWORD *)v10 = 9;
  *(_QWORD *)(v10 + 8) = a4;
  *(_QWORD *)(v10 + 16) = a5;
  *(_QWORD *)(v10 + 24) = a2;
  *(_QWORD *)(v10 + 32) = a3;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F36 < 0 )
  {
    *(_QWORD *)v15.Data4 = 0LL;
    *(_QWORD *)&v15.Data1 = a5;
    McTemplateK0ppp(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CREATE_LISTENER,
      &v15,
      a1,
      a3,
      a5);
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(__int64, __int64), __int64, __int64 (__fastcall *)(__int64, __int64, __int64), __int64, __int64 *))(*(_QWORD *)(a1 + 16) + 48LL))(
          a1,
          NdkpiConnectEventCallback,
          v11,
          NdkpiCreateCompletion,
          v11,
          a6);
  v14 = v13;
  if ( v13 != 259 )
    ndkpiCreateCompletionCore(v11, v13, *a6, 1);
  return v14;
}
