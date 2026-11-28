/*
 * XREFs of NdkpiCreateQpWithSrq @ 0x1C01B9760
 * Callers:
 *     <none>
 * Callees:
 *     ndkpiCreateCompletionCore @ 0x1C00C25DC (ndkpiCreateCompletionCore.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppppqqqqpp @ 0x1C01B7E88 (McTemplateK0ppppqqqqpp.c)
 */

__int64 __fastcall NdkpiCreateQpWithSrq(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11)
{
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v17; // rdi
  int v18; // eax
  unsigned int v19; // edi
  GUID v21; // [rsp+80h] [rbp-68h] BYREF

  v14 = FsbAllocate(qword_1C0203698, a2);
  v15 = v14;
  if ( !v14 )
    return 3221225626LL;
  *(_DWORD *)v14 = 2;
  *(_QWORD *)(v14 + 8) = a9;
  *(_QWORD *)(v14 + 16) = a10;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020AC96 < 0 )
  {
    *(_QWORD *)&v21.Data1 = a10;
    v17 = a5;
    *(_QWORD *)v21.Data4 = 0LL;
    McTemplateK0ppppqqqqpp(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CREATE_QP_SRQ,
      &v21,
      a1,
      a2,
      a3,
      a5,
      0,
      a6,
      0,
      a7,
      a10,
      a4);
  }
  else
  {
    v17 = a5;
  }
  v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, int, int, int, __int64 (__fastcall *)(__int64, __int64, __int64), __int64, __int64 *))(*(_QWORD *)(a1 + 16) + 48LL))(
          a1,
          a2,
          a3,
          a4,
          v17,
          a6,
          a7,
          a8,
          NdkpiCreateCompletion,
          v15,
          a11);
  v19 = v18;
  if ( v18 != 259 )
    ndkpiCreateCompletionCore(v15, v18, *a11, 1);
  return v19;
}
