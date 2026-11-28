/*
 * XREFs of NdkpiDeregisterMr @ 0x1C019D550
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pp @ 0x1C019A5F8 (McTemplateK0pp.c)
 *     ndkpiRequestCompletionCore @ 0x1C019F6C4 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiDeregisterMr(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  unsigned int v9; // eax
  __int64 v10; // r8
  unsigned int v11; // edi
  GUID v12; // [rsp+30h] [rbp-38h] BYREF

  v6 = (_QWORD *)FsbAllocate(qword_1C01E44D0);
  v7 = v6;
  if ( !v6 )
    return 3221225626LL;
  *v6 = a2;
  v6[1] = a3;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x800000) != 0 )
  {
    *(_QWORD *)&v12.Data1 = a3;
    *(_QWORD *)v12.Data4 = 0LL;
    McTemplateK0pp(&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_DEREGISTER_MR, &v12, a1, a3);
  }
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(), _QWORD *))(*(_QWORD *)(a1 + 16) + 24LL))(
         a1,
         NdkpiRequestCompletion,
         v7);
  v11 = v9;
  if ( v9 != 259 )
  {
    LOBYTE(v10) = 1;
    ndkpiRequestCompletionCore(v7, v9, v10);
  }
  return v11;
}
