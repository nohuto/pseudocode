/*
 * XREFs of NdkpiSendAndInvalidate @ 0x1C019EF80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq @ 0x1C011876C (McTemplateK0ppq.c)
 *     McTemplateK0pppqqdqdq @ 0x1C019AAF4 (McTemplateK0pppqqdqdq.c)
 */

__int64 __fastcall NdkpiSendAndInvalidate(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5, int a6)
{
  unsigned int i; // ebx
  unsigned int v11; // ebx
  __int64 v13; // [rsp+28h] [rbp-90h]
  __int64 v14; // [rsp+30h] [rbp-88h]
  __int64 v15; // [rsp+38h] [rbp-80h]
  __int64 v16; // [rsp+40h] [rbp-78h]
  __int64 v17; // [rsp+48h] [rbp-70h]
  __int64 v18; // [rsp+50h] [rbp-68h]
  __int64 v19; // [rsp+58h] [rbp-60h]
  unsigned __int128 v20; // [rsp+60h] [rbp-58h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
  {
    if ( (dword_1C01E9F14 & 0x800000) != 0 )
    {
      for ( i = 0; i < a4; ++i )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x800000) != 0 )
        {
          LODWORD(v19) = a6;
          v20 = (unsigned __int64)a2;
          LODWORD(v18) = i + 1;
          LODWORD(v17) = a5;
          LODWORD(v16) = a4;
          LODWORD(v15) = *(_DWORD *)(a3 + 12);
          LODWORD(v14) = *(_DWORD *)(a3 + 8);
          McTemplateK0pppqqdqdq(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            a2,
            (const GUID *)&v20,
            a1,
            a2,
            *(_QWORD *)a3,
            v14,
            v15,
            v16,
            v17,
            v18,
            v19);
        }
      }
    }
  }
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int, int))(*(_QWORD *)(a1 + 16) + 80LL))(
          a1,
          a2,
          a3,
          a4,
          a5,
          a6);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9)
    && v11
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (dword_1C01E9F14 & 0x1000000) != 0 )
  {
    LODWORD(v13) = v11;
    v20 = (unsigned __int64)a2;
    McTemplateK0ppq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_WORK_REQUEST_INLINE_FAILURE,
      (const GUID *)&v20,
      a1,
      a2,
      v13);
  }
  return v11;
}
