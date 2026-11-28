/*
 * XREFs of NdkpiModifySrq @ 0x1C01BA3E0
 * Callers:
 *     <none>
 * Callees:
 *     ndkpiRequestCompletionCore @ 0x1C00C51E8 (ndkpiRequestCompletionCore.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqp @ 0x1C01B88E4 (McTemplateK0pqqp.c)
 */

__int64 __fastcall NdkpiModifySrq(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  unsigned int v8; // r14d
  _QWORD *v9; // rax
  __int64 v10; // rbx
  unsigned int v12; // eax
  unsigned int v13; // edi
  GUID v14; // [rsp+40h] [rbp-48h] BYREF

  v8 = a2;
  v9 = (_QWORD *)FsbAllocate(qword_1C0203698, a2);
  v10 = (__int64)v9;
  if ( !v9 )
    return 3221225626LL;
  *v9 = a4;
  v9[1] = a5;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020AC96 < 0 )
  {
    *(_QWORD *)v14.Data4 = 0LL;
    *(_QWORD *)&v14.Data1 = a5;
    McTemplateK0pqqp(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_MODIFY_SRQ,
      &v14,
      a1,
      v8,
      a3,
      a5);
  }
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 (__fastcall *)(__int64, __int64), __int64))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          v8,
          a3,
          NdkpiRequestCompletion,
          v10);
  v13 = v12;
  if ( v12 != 259 )
    ndkpiRequestCompletionCore(v10, v12, 1u);
  return v13;
}
