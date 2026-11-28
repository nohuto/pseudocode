/*
 * XREFs of NdkpiInitializeFastRegisterMr @ 0x1C00C4FB0
 * Callers:
 *     <none>
 * Callees:
 *     ndkpiRequestCompletionCore @ 0x1C00C51E8 (ndkpiRequestCompletionCore.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqp @ 0x1C01B88E4 (McTemplateK0pqqp.c)
 */

__int64 __fastcall NdkpiInitializeFastRegisterMr(__int64 a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  unsigned int v8; // r14d
  _QWORD *v9; // rax
  __int64 v10; // r8
  _QWORD *v11; // rbx
  unsigned int v12; // eax
  __int64 v13; // r8
  unsigned int v14; // edi
  _QWORD v16[2]; // [rsp+40h] [rbp-48h] BYREF

  v8 = a2;
  v9 = (_QWORD *)FsbAllocate(qword_1C0203698, a2);
  v11 = v9;
  if ( !v9 )
    return 3221225626LL;
  *v9 = a4;
  v9[1] = a5;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020AC96 < 0 )
  {
    v16[1] = 0LL;
    v16[0] = a5;
    McTemplateK0pqqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_INITIALIZE_FAST_REGISTER_MR,
      (unsigned int)v16,
      a1,
      v8,
      a3,
      a5);
  }
  LOBYTE(v10) = a3;
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 (__fastcall *)(), _QWORD *))(*(_QWORD *)(a1 + 16)
                                                                                                + 32LL))(
          a1,
          v8,
          v10,
          NdkpiRequestCompletion,
          v11);
  v14 = v12;
  if ( v12 != 259 )
  {
    LOBYTE(v13) = 1;
    ndkpiRequestCompletionCore(v11, v12, v13);
  }
  return v14;
}
