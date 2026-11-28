/*
 * XREFs of NdkpiFastRegister @ 0x1C019D790
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq @ 0x1C011876C (McTemplateK0ppq.c)
 *     McTemplateK0pppqpqxpq @ 0x1C019A890 (McTemplateK0pppqpqxpq.c)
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
  unsigned int v13; // edi
  __int64 v15; // [rsp+28h] [rbp-A0h]
  GUID v16; // [rsp+60h] [rbp-68h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x800000) != 0 )
  {
    *(_QWORD *)v16.Data4 = 0LL;
    *(_QWORD *)&v16.Data1 = a2;
    McTemplateK0pppqpqxpq(&MICROSOFT_TCPIP_PROVIDER_Context, a2, &v16, a1, a2, a3, a4, a5, a6, a7, a8, a9);
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, int, __int64, __int64, int))(*(_QWORD *)(a1 + 16) + 48LL))(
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
    && v13
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (dword_1C01E9F14 & 0x1000000) != 0 )
  {
    LODWORD(v15) = v13;
    *(_QWORD *)v16.Data4 = 0LL;
    *(_QWORD *)&v16.Data1 = a2;
    McTemplateK0ppq(&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_WORK_REQUEST_INLINE_FAILURE, &v16, a1, a2, v15);
  }
  return v13;
}
