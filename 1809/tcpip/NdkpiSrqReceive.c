/*
 * XREFs of NdkpiSrqReceive @ 0x1C01B70E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq @ 0x1C01503C0 (McTemplateK0ppq.c)
 *     McTemplateK0pppqqdqd @ 0x1C01B4D74 (McTemplateK0pppqqdqd.c)
 */

__int64 __fastcall NdkpiSrqReceive(__int64 a1, unsigned __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int i; // ebx
  unsigned int v9; // ebx
  __int64 v11; // [rsp+28h] [rbp-80h]
  __int64 v12; // [rsp+30h] [rbp-78h]
  __int64 v13; // [rsp+38h] [rbp-70h]
  __int64 v14; // [rsp+40h] [rbp-68h]
  __int64 v15; // [rsp+48h] [rbp-60h]
  __int64 v16; // [rsp+50h] [rbp-58h]
  unsigned __int128 v17; // [rsp+60h] [rbp-48h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
  {
    if ( byte_1C0206F36 < 0 )
    {
      for ( i = 0; i < a4; ++i )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F36 < 0 )
        {
          v17 = a2;
          LODWORD(v16) = i + 1;
          LODWORD(v15) = 0;
          LODWORD(v14) = a4;
          LODWORD(v13) = *(_DWORD *)(a3 + 12);
          LODWORD(v12) = *(_DWORD *)(a3 + 8);
          McTemplateK0pppqqdqd(
            (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
            &NDKPI_SRQRECEIVE,
            (const GUID *)&v17,
            a1,
            a2,
            *(_QWORD *)a3,
            v12,
            v13,
            v14,
            v15,
            v16);
        }
      }
    }
  }
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64, _QWORD))(*(_QWORD *)(a1 + 16) + 24LL))(
         a1,
         a2,
         a3,
         a4);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9)
    && v9
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (byte_1C0206F37 & 1) != 0 )
  {
    LODWORD(v11) = v9;
    v17 = a2;
    McTemplateK0ppq(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_SRQ_WORK_REQUEST_INLINE_FAILURE,
      (const GUID *)&v17,
      a1,
      a2,
      v11);
  }
  return v9;
}
