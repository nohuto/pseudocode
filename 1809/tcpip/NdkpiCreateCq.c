/*
 * XREFs of NdkpiCreateCq @ 0x1C00D4AC0
 * Callers:
 *     <none>
 * Callees:
 *     ndkpiCreateCompletionCore @ 0x1C00D0538 (ndkpiCreateCompletionCore.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqpxhp @ 0x1C01B548C (McTemplateK0pqpxhp.c)
 */

__int64 __fastcall NdkpiCreateCq(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8)
{
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdi
  int v15; // eax
  unsigned int v16; // ebx
  __int16 v18; // ax
  _QWORD v19[2]; // [rsp+50h] [rbp-58h] BYREF

  v12 = FsbAllocate(qword_1C01FF6C8);
  LOBYTE(v13) = 0;
  v14 = v12;
  if ( !v12 )
    return 3221225626LL;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F36 < 0 )
  {
    if ( a5 )
      v18 = *((_WORD *)a5 + 4);
    else
      LOBYTE(v18) = 0;
    if ( a5 )
      v13 = *a5;
    v19[1] = 0LL;
    v19[0] = a7;
    McTemplateK0pqpxhp((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, 0, (unsigned int)v19, a1, a2, a4, v13, v18, a7);
  }
  *(_QWORD *)(v14 + 8) = a6;
  *(_DWORD *)v14 = 3;
  *(_QWORD *)(v14 + 16) = a7;
  *(_QWORD *)(v14 + 24) = a3;
  *(_QWORD *)(v14 + 32) = a4;
  v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 (__fastcall *)(__int64, unsigned int), __int64, __int64 *, __int64 (__fastcall *)(__int64, __int64, __int64), __int64, __int64 *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          NdkpiCqNotificationCallback,
          v14,
          a5,
          NdkpiCreateCompletion,
          v14,
          a8);
  v16 = v15;
  if ( v15 != 259 )
    ndkpiCreateCompletionCore(v14, v15, *a8, 1);
  return v16;
}
