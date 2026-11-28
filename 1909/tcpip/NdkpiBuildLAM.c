/*
 * XREFs of NdkpiBuildLAM @ 0x1C00B89F0
 * Callers:
 *     <none>
 * Callees:
 *     ndkpiRequestCompletionCore @ 0x1C00C7898 (ndkpiRequestCompletionCore.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppxppq @ 0x1C01B8050 (McTemplateK0ppxppq.c)
 */

__int64 __fastcall NdkpiBuildLAM(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int *a7,
        __int64 a8)
{
  unsigned int v12; // ebx
  _QWORD *v14; // rax
  int v15; // edx
  unsigned int v16; // eax
  __int64 v17; // r8
  int v18; // [rsp+40h] [rbp-78h]
  _QWORD *v19; // [rsp+50h] [rbp-68h]
  _QWORD v20[2]; // [rsp+58h] [rbp-60h] BYREF

  if ( !*((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) || byte_1C020ACB6 >= 0 )
    return (*(unsigned int (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)(a1 + 16) + 56LL))(
             a1,
             a2,
             a3,
             a4);
  v14 = (_QWORD *)FsbAllocate(qword_1C0203698);
  v19 = v14;
  if ( v14 )
  {
    *v14 = a4;
    v14[1] = a5;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020ACB6 < 0 )
    {
      v18 = *a7;
      v20[1] = 0LL;
      v20[0] = a5;
      McTemplateK0ppxppq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v15,
        (unsigned int)v20,
        a1,
        a2,
        a3,
        a5,
        a6,
        v18);
    }
    v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 (__fastcall *)(), _QWORD *, __int64, int *, __int64))(*(_QWORD *)(a1 + 16) + 56LL))(
            a1,
            a2,
            a3,
            NdkpiRequestCompletion,
            v19,
            a6,
            a7,
            a8);
    v12 = v16;
    if ( v16 != 259 )
    {
      LOBYTE(v17) = 1;
      ndkpiRequestCompletionCore(v19, v16, v17);
    }
    return v12;
  }
  return 3221225626LL;
}
