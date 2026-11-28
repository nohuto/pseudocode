/*
 * XREFs of NdkpiCreateSrq @ 0x1C01B6410
 * Callers:
 *     <none>
 * Callees:
 *     ndkpiCreateCompletionCore @ 0x1C00D0538 (ndkpiCreateCompletionCore.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqqpxhp @ 0x1C01B5828 (McTemplateK0pqqqpxhp.c)
 */

__int64 __fastcall NdkpiCreateSrq(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10)
{
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int16 v17; // ax
  unsigned int v18; // esi
  int v19; // eax
  unsigned int v20; // edi
  GUID v22; // [rsp+68h] [rbp-60h] BYREF

  v13 = FsbAllocate(qword_1C01FF6C8);
  v14 = 0LL;
  v15 = v13;
  if ( !v13 )
    return 3221225626LL;
  *(_DWORD *)v13 = 10;
  *(_QWORD *)(v13 + 8) = a8;
  *(_QWORD *)(v13 + 24) = a5;
  *(_QWORD *)(v13 + 16) = a9;
  *(_QWORD *)(v13 + 32) = a6;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F36 < 0 )
  {
    if ( a7 )
      v17 = *((_WORD *)a7 + 4);
    else
      v17 = 0;
    if ( a7 )
      v14 = *a7;
    *(_QWORD *)&v22.Data1 = a9;
    v18 = a4;
    *(_QWORD *)v22.Data4 = 0LL;
    McTemplateK0pqqqpxhp(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      0LL,
      &v22,
      a1,
      a2,
      a3,
      a4,
      a6,
      v14,
      v17,
      a9);
  }
  else
  {
    v18 = a4;
  }
  v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64 (__fastcall *)(), __int64, __int64 *, __int64 (__fastcall *)(__int64, __int64, __int64), __int64, __int64 *))(*(_QWORD *)(a1 + 16) + 32LL))(
          a1,
          a2,
          a3,
          v18,
          NdkpiSrqNotificationCallback,
          v15,
          a7,
          NdkpiCreateCompletion,
          v15,
          a10);
  v20 = v19;
  if ( v19 != 259 )
    ndkpiCreateCompletionCore(v15, v19, *a10, 1);
  return v20;
}
