/*
 * XREFs of NdkpiCreateQp @ 0x1C019CF10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppppqqqqpp @ 0x1C019A798 (McTemplateK0ppppqqqqpp.c)
 *     ndkpiCreateCompletionCore @ 0x1C019F508 (ndkpiCreateCompletionCore.c)
 */

__int64 __fastcall NdkpiCreateQp(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        __int64 a10,
        __int64 a11,
        _QWORD *a12)
{
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v16; // rdi
  unsigned int v17; // eax
  __int64 v18; // r9
  unsigned int v19; // edi
  GUID v23; // [rsp+88h] [rbp-60h] BYREF

  v13 = FsbAllocate(qword_1C01E44D0);
  v14 = v13;
  if ( !v13 )
    return 3221225626LL;
  *(_DWORD *)v13 = 2;
  *(_QWORD *)(v13 + 8) = a10;
  *(_QWORD *)(v13 + 16) = a11;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x800000) != 0 )
  {
    *(_QWORD *)&v23.Data1 = a11;
    v16 = a2;
    *(_QWORD *)v23.Data4 = 0LL;
    McTemplateK0ppppqqqqpp(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CREATE_QP,
      &v23,
      a1,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8,
      a11,
      0LL);
  }
  else
  {
    v16 = a2;
  }
  v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, int, int, int, int, __int64 (__fastcall *)(__int64, __int64, __int64), __int64, _QWORD *))(*(_QWORD *)(a1 + 16) + 40LL))(
          a1,
          v16,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          NdkpiCreateCompletion,
          v14,
          a12);
  v19 = v17;
  if ( v17 != 259 )
  {
    LOBYTE(v18) = 1;
    ndkpiCreateCompletionCore(v14, v17, *a12, v18);
  }
  return v19;
}
