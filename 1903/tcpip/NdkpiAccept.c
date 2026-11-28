/*
 * XREFs of NdkpiAccept @ 0x1C01B8CA0
 * Callers:
 *     <none>
 * Callees:
 *     ndkpiRequestCompletionCore @ 0x1C00C51E8 (ndkpiRequestCompletionCore.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqppq @ 0x1C01B84D8 (McTemplateK0ppqqppq.c)
 */

__int64 __fastcall NdkpiAccept(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // rsi
  _QWORD *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rdi
  unsigned int v18; // ebx
  unsigned int v19; // eax
  unsigned int v20; // ebx
  GUID v22; // [rsp+70h] [rbp-68h] BYREF

  v11 = *(_QWORD *)(a1 + 8);
  v14 = (_QWORD *)FsbAllocate(qword_1C0203698, a2);
  v16 = (__int64)v14;
  if ( !v14 )
    return 3221225626LL;
  *v14 = a9;
  v14[1] = a10;
  *(_QWORD *)(v11 + 24) = a7;
  *(_QWORD *)(v11 + 32) = a8;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020AC96 < 0 )
  {
    *(_QWORD *)v22.Data4 = 0LL;
    *(_QWORD *)&v22.Data1 = a10;
    v18 = a4;
    McTemplateK0ppqqppq(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      v15,
      &v22,
      a1,
      a2,
      a3,
      a4,
      a8,
      a10,
      a6);
  }
  else
  {
    v18 = a4;
  }
  v19 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64, int, __int64 (__fastcall *)(__int64), __int64, __int64 (__fastcall *)(__int64, __int64), __int64))(*(_QWORD *)(a1 + 16) + 40LL))(
          a1,
          a2,
          a3,
          v18,
          a5,
          a6,
          NdkpiDisconnectEventCallback,
          v11,
          NdkpiRequestCompletion,
          v16);
  v20 = v19;
  if ( v19 != 259 )
    ndkpiRequestCompletionCore(v16, v19, 1u);
  return v20;
}
