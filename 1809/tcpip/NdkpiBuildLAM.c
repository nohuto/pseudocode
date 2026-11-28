/*
 * XREFs of NdkpiBuildLAM @ 0x1C00BEF60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppxppq @ 0x1C01B51F0 (McTemplateK0ppxppq.c)
 *     ndkpiRequestCompletionCore @ 0x1C01B72C8 (ndkpiRequestCompletionCore.c)
 */

__int64 __fastcall NdkpiBuildLAM(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7,
        __int64 a8)
{
  unsigned int v12; // ebx
  _QWORD *v14; // rax
  int v15; // edx
  unsigned int v16; // eax
  __int64 v17; // r8
  _QWORD *v18; // [rsp+50h] [rbp-68h]
  _QWORD v19[2]; // [rsp+58h] [rbp-60h] BYREF

  if ( !*((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) || byte_1C0206F36 >= 0 )
    return (*(unsigned int (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)(a1 + 16) + 56LL))(
             a1,
             a2,
             a3,
             a4);
  v14 = (_QWORD *)FsbAllocate(qword_1C01FF6C8);
  v18 = v14;
  if ( v14 )
  {
    *v14 = a4;
    v14[1] = a5;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F36 < 0 )
    {
      v19[0] = a5;
      v19[1] = 0LL;
      McTemplateK0ppxppq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v15,
        (unsigned int)v19,
        a1,
        a2,
        a3,
        a5,
        a6,
        *a7);
    }
    v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 (__fastcall *)(), _QWORD *, __int64, _DWORD *, __int64))(*(_QWORD *)(a1 + 16) + 56LL))(
            a1,
            a2,
            a3,
            NdkpiRequestCompletion,
            v18,
            a6,
            a7,
            a8);
    v12 = v16;
    if ( v16 != 259 )
    {
      LOBYTE(v17) = 1;
      ndkpiRequestCompletionCore(v18, v16, v17);
    }
    return v12;
  }
  return 3221225626LL;
}
