/*
 * XREFs of NdkpiAccept @ 0x1C019B5B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqppq @ 0x1C019ADE8 (McTemplateK0ppqqppq.c)
 *     ndkpiRequestCompletionCore @ 0x1C019F6C4 (ndkpiRequestCompletionCore.c)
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
  _QWORD *v16; // rbx
  unsigned int v18; // edi
  unsigned int v19; // eax
  __int64 v20; // r8
  unsigned int v21; // edi
  GUID v23; // [rsp+70h] [rbp-68h] BYREF

  v11 = *(_QWORD *)(a1 + 8);
  v14 = (_QWORD *)FsbAllocate(qword_1C01E44D0);
  v16 = v14;
  if ( !v14 )
    return 3221225626LL;
  *v14 = a9;
  v14[1] = a10;
  *(_QWORD *)(v11 + 24) = a7;
  *(_QWORD *)(v11 + 32) = a8;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x800000) != 0 )
  {
    *(_QWORD *)&v23.Data1 = a10;
    v18 = a4;
    *(_QWORD *)v23.Data4 = 0LL;
    McTemplateK0ppqqppq(&MICROSOFT_TCPIP_PROVIDER_Context, v15, &v23, a1, a2, a3, a4, a8, a10, a6);
  }
  else
  {
    v18 = a4;
  }
  v19 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64, int, __int64 (__fastcall *)(), __int64, __int64 (__fastcall *)(), _QWORD *))(*(_QWORD *)(a1 + 16) + 40LL))(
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
  v21 = v19;
  if ( v19 != 259 )
  {
    LOBYTE(v20) = 1;
    ndkpiRequestCompletionCore(v16, v19, v20);
  }
  return v21;
}
