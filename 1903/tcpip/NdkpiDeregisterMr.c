/*
 * XREFs of NdkpiDeregisterMr @ 0x1C01B9BD0
 * Callers:
 *     <none>
 * Callees:
 *     ndkpiRequestCompletionCore @ 0x1C00C51E8 (ndkpiRequestCompletionCore.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pp @ 0x1C01B7CE8 (McTemplateK0pp.c)
 */

__int64 __fastcall NdkpiDeregisterMr(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rbx
  unsigned int v9; // eax
  unsigned int v10; // edi
  GUID v11; // [rsp+30h] [rbp-38h] BYREF

  v6 = (_QWORD *)FsbAllocate(qword_1C0203698, a2);
  v7 = (__int64)v6;
  if ( !v6 )
    return 3221225626LL;
  *v6 = a2;
  v6[1] = a3;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020AC96 < 0 )
  {
    *(_QWORD *)v11.Data4 = 0LL;
    *(_QWORD *)&v11.Data1 = a3;
    McTemplateK0pp((struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_DEREGISTER_MR, &v11, a1, a3);
  }
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(__int64, __int64), __int64))(*(_QWORD *)(a1 + 16)
                                                                                             + 24LL))(
         a1,
         NdkpiRequestCompletion,
         v7);
  v10 = v9;
  if ( v9 != 259 )
    ndkpiRequestCompletionCore(v7, v9, 1u);
  return v10;
}
