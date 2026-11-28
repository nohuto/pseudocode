/*
 * XREFs of NdkpiFastRegister @ 0x1C00B8D70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq @ 0x1C01519B0 (McTemplateK0ppq.c)
 *     McTemplateK0pppqpqxpq @ 0x1C01B7A40 (McTemplateK0pppqpqxpq.c)
 */

__int64 __fastcall NdkpiFastRegister(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        int a9)
{
  unsigned int v12; // ebx
  __int64 v14; // [rsp+60h] [rbp-68h]
  __int64 v15; // [rsp+68h] [rbp-60h] BYREF
  __int64 v16; // [rsp+70h] [rbp-58h]

  v14 = a2;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020ACB6 < 0 )
  {
    v16 = 0LL;
    v15 = a2;
    McTemplateK0pppqpqxpq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      a2,
      (unsigned int)&v15,
      a1,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8,
      a9);
    a2 = v14;
  }
  v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, int, __int64, __int64, int))(*(_QWORD *)(a1 + 16) + 48LL))(
          a1,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9)
    && v12
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (byte_1C020ACB7 & 1) != 0 )
  {
    v15 = v14;
    v16 = 0LL;
    McTemplateK0ppq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_WORK_REQUEST_INLINE_FAILURE,
      (unsigned int)&v15,
      a1,
      v14,
      v12);
  }
  return v12;
}
