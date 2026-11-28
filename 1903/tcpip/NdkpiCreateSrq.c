/*
 * XREFs of NdkpiCreateSrq @ 0x1C01B9A30
 * Callers:
 *     <none>
 * Callees:
 *     ndkpiCreateCompletionCore @ 0x1C00C25DC (ndkpiCreateCompletionCore.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqqpxhp @ 0x1C01B8BC8 (McTemplateK0pqqqpxhp.c)
 */

__int64 __fastcall NdkpiCreateSrq(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10)
{
  unsigned int v12; // r12d
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int16 v17; // cx
  __int64 v18; // rax
  unsigned int v19; // esi
  int v20; // eax
  unsigned int v21; // edi
  GUID v23; // [rsp+68h] [rbp-60h] BYREF

  v12 = a2;
  v13 = FsbAllocate(qword_1C0203698, a2);
  v15 = v13;
  if ( !v13 )
    return 3221225626LL;
  *(_DWORD *)v13 = 10;
  *(_QWORD *)(v13 + 8) = a8;
  *(_QWORD *)(v13 + 24) = a5;
  *(_QWORD *)(v13 + 16) = a9;
  *(_QWORD *)(v13 + 32) = a6;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020AC96 < 0 )
  {
    if ( a7 )
      v17 = *((_WORD *)a7 + 4);
    else
      v17 = 0;
    if ( a7 )
      v18 = *a7;
    else
      v18 = 0LL;
    *(_QWORD *)v23.Data4 = 0LL;
    *(_QWORD *)&v23.Data1 = a9;
    v19 = a4;
    McTemplateK0pqqqpxhp(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      v14,
      &v23,
      a1,
      v12,
      a3,
      a4,
      a6,
      v18,
      v17,
      a9);
  }
  else
  {
    v19 = a4;
  }
  v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64 (__fastcall *)(), __int64, __int64 *, __int64 (__fastcall *)(__int64, __int64, __int64), __int64, __int64 *))(*(_QWORD *)(a1 + 16) + 32LL))(
          a1,
          v12,
          a3,
          v19,
          NdkpiSrqNotificationCallback,
          v15,
          a7,
          NdkpiCreateCompletion,
          v15,
          a10);
  v21 = v20;
  if ( v20 != 259 )
    ndkpiCreateCompletionCore(v15, v20, *a10, 1);
  return v21;
}
