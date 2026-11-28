/*
 * XREFs of NdkpiRegisterMr @ 0x1C01B6DC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppxqp @ 0x1C01B52A8 (McTemplateK0ppxqp.c)
 *     ndkpiRequestCompletionCore @ 0x1C01B72C8 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiRegisterMr(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5, __int64 a6)
{
  __int64 v10; // rdx
  _QWORD *v11; // rbx
  unsigned int v13; // eax
  __int64 v14; // r8
  unsigned int v15; // edi
  GUID v16; // [rsp+40h] [rbp-58h] BYREF

  v11 = (_QWORD *)FsbAllocate(qword_1C01FF6C8);
  if ( !v11 )
    return 3221225626LL;
  *v11 = a5;
  v11[1] = a6;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F36 < 0 )
  {
    *(_QWORD *)v16.Data4 = 0LL;
    *(_QWORD *)&v16.Data1 = a6;
    McTemplateK0ppxqp((struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context, v10, &v16, a1, a2, a3, a4, a6);
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64 (__fastcall *)(__int64, unsigned int), _QWORD *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          a3,
          a4,
          NdkpiRequestCompletion,
          v11);
  v15 = v13;
  if ( v13 != 259 )
  {
    LOBYTE(v14) = 1;
    ndkpiRequestCompletionCore(v11, v13, v14);
  }
  return v15;
}
