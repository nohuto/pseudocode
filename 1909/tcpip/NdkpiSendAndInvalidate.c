/*
 * XREFs of NdkpiSendAndInvalidate @ 0x1C00B8E50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq @ 0x1C01519B0 (McTemplateK0ppq.c)
 *     McTemplateK0pppqqdqdq @ 0x1C01B7CA4 (McTemplateK0pppqqdqdq.c)
 */

__int64 __fastcall NdkpiSendAndInvalidate(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5, int a6)
{
  unsigned int v10; // ebx
  unsigned int i; // r13d
  __int64 v13; // [rsp+58h] [rbp-60h]
  __int64 v14; // [rsp+60h] [rbp-58h] BYREF
  __int64 v15; // [rsp+68h] [rbp-50h]

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
  {
    if ( byte_1C020ACB6 < 0 )
    {
      for ( i = 0; i < a4; ++i )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          v14 = 0LL;
          v15 = 0LL;
          if ( byte_1C020ACB6 < 0 )
          {
            LODWORD(v13) = a6;
            McTemplateK0pppqqdqdq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              a2,
              (unsigned int)&v14,
              a1,
              a2,
              *(_QWORD *)a3,
              *(_DWORD *)(a3 + 8),
              *(_DWORD *)(a3 + 12),
              a4,
              a5,
              i + 1,
              v13,
              a2,
              0LL);
          }
        }
      }
    }
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int, int))(*(_QWORD *)(a1 + 16) + 80LL))(
          a1,
          a2,
          a3,
          a4,
          a5,
          a6);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9)
    && v10
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (byte_1C020ACB7 & 1) != 0 )
  {
    v15 = 0LL;
    v14 = a2;
    McTemplateK0ppq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_WORK_REQUEST_INLINE_FAILURE,
      (unsigned int)&v14,
      a1,
      a2,
      v10);
  }
  return v10;
}
