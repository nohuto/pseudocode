/*
 * XREFs of NdkpiCreateMr @ 0x1C00C2500
 * Callers:
 *     <none>
 * Callees:
 *     ndkpiCreateCompletionCore @ 0x1C00C25DC (ndkpiCreateCompletionCore.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqp @ 0x1C013674C (McTemplateK0pqp.c)
 */

__int64 __fastcall NdkpiCreateMr(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  char v8; // r15
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rbx
  unsigned int v12; // eax
  __int64 v13; // r9
  unsigned int v14; // edi
  __int64 v16; // [rsp+30h] [rbp-48h] BYREF

  v8 = a2;
  v9 = FsbAllocate(qword_1C0203698, a2);
  v11 = v9;
  if ( !v9 )
    return 3221225626LL;
  *(_DWORD *)v9 = 4;
  *(_QWORD *)(v9 + 8) = a3;
  *(_QWORD *)(v9 + 16) = a4;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020AC96 < 0 )
    McTemplateK0pqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_CREATE_MR,
      (unsigned int)&v16,
      a1,
      v8,
      a4,
      a4,
      0LL);
  LOBYTE(v10) = v8;
  v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 (__fastcall *)(__int64, __int64, __int64), __int64, _QWORD *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          v10,
          NdkpiCreateCompletion,
          v11,
          a5);
  v14 = v12;
  if ( v12 != 259 )
  {
    LOBYTE(v13) = 1;
    ndkpiCreateCompletionCore(v11, v12, *a5, v13);
  }
  return v14;
}
