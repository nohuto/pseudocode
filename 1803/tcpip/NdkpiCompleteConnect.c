/*
 * XREFs of NdkpiCompleteConnect @ 0x1C019C180
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppp @ 0x1C019A668 (McTemplateK0ppp.c)
 *     ndkpiRequestCompletionCore @ 0x1C019F6C4 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiCompleteConnect(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rsi
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  unsigned int v13; // eax
  __int64 v14; // r8
  unsigned int v15; // edi
  GUID v16; // [rsp+30h] [rbp-48h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  v10 = (_QWORD *)FsbAllocate(qword_1C01E44D0);
  v11 = v10;
  if ( !v10 )
    return 3221225626LL;
  *v10 = a4;
  v10[1] = a5;
  *(_QWORD *)(v5 + 24) = a2;
  *(_QWORD *)(v5 + 32) = a3;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x800000) != 0 )
  {
    *(_QWORD *)v16.Data4 = 0LL;
    *(_QWORD *)&v16.Data1 = a5;
    McTemplateK0ppp(&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_COMPLETE_CONNECT, &v16, a1, a3, a5);
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(), __int64, __int64 (__fastcall *)(), _QWORD *))(*(_QWORD *)(a1 + 16) + 32LL))(
          a1,
          NdkpiDisconnectEventCallback,
          v5,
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
