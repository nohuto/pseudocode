/*
 * XREFs of NdkpiConnect @ 0x1C00CF0A0
 * Callers:
 *     <none>
 * Callees:
 *     ndkpiRequestCompletionCore @ 0x1C00C51E8 (ndkpiRequestCompletionCore.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqbr2qbr4qqppq @ 0x1C01B83C8 (McTemplateK0ppqbr2qbr4qqppq.c)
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
  unsigned int v17; // edi
  _QWORD v21[2]; // [rsp+90h] [rbp-68h] BYREF

  v14 = (_QWORD *)FsbAllocate(qword_1C0203698, a2);
  if ( !v14 )
    return 3221225626LL;
  *v14 = a11;
  v14[1] = a12;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020AC96 < 0 )
  {
    v21[1] = 0LL;
    v21[0] = a12;
    v15 = a3;
    McTemplateK0ppqbr2qbr4qqppq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_CONNECT,
      (unsigned int)v21,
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
  v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, int, int, int, __int64, int, __int64 (__fastcall *)(__int64, __int64), _QWORD *))(*(_QWORD *)(a1 + 16) + 16LL))(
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
  v17 = v16;
  if ( v16 != 259 )
    ndkpiRequestCompletionCore((__int64)v14, v16, 1u);
  return v17;
}
