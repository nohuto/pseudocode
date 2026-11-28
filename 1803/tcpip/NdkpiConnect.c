/*
 * XREFs of NdkpiConnect @ 0x1C019C2A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqbqbqqppq @ 0x1C019ACD8 (McTemplateK0ppqbqbqqppq.c)
 *     ndkpiRequestCompletionCore @ 0x1C019F6C4 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiConnect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        int a10,
        __int64 a11,
        __int64 a12)
{
  _QWORD *v14; // rbx
  __int64 v16; // rdi
  unsigned int v17; // eax
  __int64 v18; // r8
  unsigned int v19; // edi
  GUID v22; // [rsp+90h] [rbp-68h] BYREF

  v14 = (_QWORD *)FsbAllocate(qword_1C01E44D0);
  if ( !v14 )
    return 3221225626LL;
  *v14 = a11;
  v14[1] = a12;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x800000) != 0 )
  {
    *(_QWORD *)&v22.Data1 = a12;
    v16 = a3;
    *(_QWORD *)v22.Data4 = 0LL;
    McTemplateK0ppqbqbqqppq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CONNECT,
      &v22,
      a1,
      a2,
      a4,
      a3,
      a6,
      a5,
      a7,
      a8,
      a12,
      0LL,
      a10);
  }
  else
  {
    v16 = a3;
  }
  v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, int, int, int, __int64, int, __int64 (__fastcall *)(), _QWORD *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          v16,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          a10,
          NdkpiRequestCompletion,
          v14);
  v19 = v17;
  if ( v17 != 259 )
  {
    LOBYTE(v18) = 1;
    ndkpiRequestCompletionCore(v14, v17, v18);
  }
  return v19;
}
