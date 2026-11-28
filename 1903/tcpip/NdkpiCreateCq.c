/*
 * XREFs of NdkpiCreateCq @ 0x1C00CDC40
 * Callers:
 *     <none>
 * Callees:
 *     ndkpiCreateCompletionCore @ 0x1C00C25DC (ndkpiCreateCompletionCore.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqpxhp @ 0x1C01B882C (McTemplateK0pqpxhp.c)
 */

__int64 __fastcall NdkpiCreateCq(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8)
{
  unsigned int v11; // r15d
  int v12; // edx
  __int64 v13; // rdi
  int v14; // eax
  unsigned int v15; // ebx
  __int16 v17; // cx
  __int64 v18; // rax
  _QWORD v19[2]; // [rsp+50h] [rbp-58h] BYREF

  v11 = a2;
  v13 = FsbAllocate(qword_1C0203698, a2);
  if ( !v13 )
    return 3221225626LL;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020AC96 < 0 )
  {
    if ( a5 )
      v17 = *((_WORD *)a5 + 4);
    else
      LOBYTE(v17) = 0;
    if ( a5 )
      v18 = *a5;
    else
      LOBYTE(v18) = 0;
    v19[1] = 0LL;
    v19[0] = a7;
    McTemplateK0pqpxhp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v12,
      (unsigned int)v19,
      a1,
      v11,
      a4,
      v18,
      v17,
      a7);
  }
  *(_QWORD *)(v13 + 8) = a6;
  *(_DWORD *)v13 = 3;
  *(_QWORD *)(v13 + 16) = a7;
  *(_QWORD *)(v13 + 24) = a3;
  *(_QWORD *)(v13 + 32) = a4;
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 (__fastcall *)(__int64, unsigned int), __int64, __int64 *, __int64 (__fastcall *)(__int64, __int64, __int64), __int64, __int64 *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          v11,
          NdkpiCqNotificationCallback,
          v13,
          a5,
          NdkpiCreateCompletion,
          v13,
          a8);
  v15 = v14;
  if ( v14 != 259 )
    ndkpiCreateCompletionCore(v13, v14, *a8, 1);
  return v15;
}
