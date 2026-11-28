/*
 * XREFs of NdkpiAccept @ 0x1C00D8B20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqppq @ 0x1C01B5138 (McTemplateK0ppqqppq.c)
 *     ndkpiRequestCompletionCore @ 0x1C01B72C8 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiAccept(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // rsi
  _QWORD *v14; // rax
  int v15; // edx
  _QWORD *v16; // rbx
  unsigned int v17; // edi
  unsigned int v18; // eax
  __int64 v19; // r8
  unsigned int v20; // edi
  _QWORD v23[2]; // [rsp+70h] [rbp-68h] BYREF

  v11 = *(_QWORD *)(a1 + 8);
  v14 = (_QWORD *)FsbAllocate(qword_1C01FF6C8);
  v16 = v14;
  if ( !v14 )
    return 3221225626LL;
  *v14 = a9;
  v14[1] = a10;
  *(_QWORD *)(v11 + 24) = a7;
  *(_QWORD *)(v11 + 32) = a8;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F36 < 0 )
  {
    v23[0] = a10;
    v17 = a4;
    v23[1] = 0LL;
    McTemplateK0ppqqppq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v15,
      (unsigned int)v23,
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
    v17 = a4;
  }
  v18 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64, int, __int64 (__fastcall *)(), __int64, __int64 (__fastcall *)(__int64, unsigned int), _QWORD *))(*(_QWORD *)(a1 + 16) + 40LL))(
          a1,
          a2,
          a3,
          v17,
          a5,
          a6,
          NdkpiDisconnectEventCallback,
          v11,
          NdkpiRequestCompletion,
          v16);
  v20 = v18;
  if ( v18 != 259 )
  {
    LOBYTE(v19) = 1;
    ndkpiRequestCompletionCore(v16, v18, v19);
  }
  return v20;
}
