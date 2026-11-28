/*
 * XREFs of NdkpiCreateSrq @ 0x1C019D3B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqqpxhp @ 0x1C019B4D8 (McTemplateK0pqqqpxhp.c)
 *     ndkpiCreateCompletionCore @ 0x1C019F508 (ndkpiCreateCompletionCore.c)
 */

__int64 __fastcall NdkpiCreateSrq(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10)
{
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int16 v17; // ax
  unsigned int v18; // esi
  unsigned int v19; // eax
  __int64 v20; // r9
  unsigned int v21; // edi
  GUID v23; // [rsp+68h] [rbp-60h] BYREF

  v13 = FsbAllocate(qword_1C01E44D0);
  v14 = 0LL;
  v15 = v13;
  if ( !v13 )
    return 3221225626LL;
  *(_DWORD *)v13 = 10;
  *(_QWORD *)(v13 + 8) = a8;
  *(_QWORD *)(v13 + 24) = a5;
  *(_QWORD *)(v13 + 16) = a9;
  *(_QWORD *)(v13 + 32) = a6;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x800000) != 0 )
  {
    if ( a7 )
      v17 = *((_WORD *)a7 + 4);
    else
      v17 = 0;
    if ( a7 )
      v14 = *a7;
    *(_QWORD *)&v23.Data1 = a9;
    v18 = a4;
    *(_QWORD *)v23.Data4 = 0LL;
    McTemplateK0pqqqpxhp(&MICROSOFT_TCPIP_PROVIDER_Context, 0LL, &v23, a1, a2, a3, a4, a6, v14, v17, a9);
  }
  else
  {
    v18 = a4;
  }
  v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64 (__fastcall *)(), __int64, __int64 *, __int64 (__fastcall *)(__int64, __int64, __int64), __int64, _QWORD *))(*(_QWORD *)(a1 + 16) + 32LL))(
          a1,
          a2,
          a3,
          v18,
          NdkpiSrqNotificationCallback,
          v15,
          a7,
          NdkpiCreateCompletion,
          v15,
          a10);
  v21 = v19;
  if ( v19 != 259 )
  {
    LOBYTE(v20) = 1;
    ndkpiCreateCompletionCore(v15, v19, *a10, v20);
  }
  return v21;
}
