/*
 * XREFs of NdkpiConnect @ 0x1C00D89C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqbr2qbr4qqppq @ 0x1C01B5028 (McTemplateK0ppqbr2qbr4qqppq.c)
 *     ndkpiRequestCompletionCore @ 0x1C01B72C8 (ndkpiRequestCompletionCore.c)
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
  __int64 v15; // rdi
  unsigned int v16; // eax
  __int64 v17; // r8
  unsigned int v18; // edi
  _QWORD v22[2]; // [rsp+90h] [rbp-68h] BYREF

  v14 = (_QWORD *)FsbAllocate(qword_1C01FF6C8);
  if ( !v14 )
    return 3221225626LL;
  *v14 = a11;
  v14[1] = a12;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F36 < 0 )
  {
    v22[0] = a12;
    v15 = a3;
    v22[1] = 0LL;
    McTemplateK0ppqbr2qbr4qqppq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_CONNECT,
      (unsigned int)v22,
      a1,
      a2,
      a4,
      a3,
      a6,
      a5,
      a7,
      a8,
      a12,
      0,
      a10);
  }
  else
  {
    v15 = a3;
  }
  v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, int, int, int, __int64, int, __int64 (__fastcall *)(__int64, unsigned int), _QWORD *))(*(_QWORD *)(a1 + 16) + 16LL))(
          a1,
          a2,
          v15,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          a10,
          NdkpiRequestCompletion,
          v14);
  v18 = v16;
  if ( v16 != 259 )
  {
    LOBYTE(v17) = 1;
    ndkpiRequestCompletionCore(v14, v16, v17);
  }
  return v18;
}
