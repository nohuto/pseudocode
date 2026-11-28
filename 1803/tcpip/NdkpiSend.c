/*
 * XREFs of NdkpiSend @ 0x1C019EE20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq @ 0x1C011876C (McTemplateK0ppq.c)
 *     McTemplateK0pppqqdqd @ 0x1C019AA24 (McTemplateK0pppqqdqd.c)
 */

__int64 __fastcall NdkpiSend(__int64 a1, unsigned __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  unsigned int i; // ebx
  unsigned int v10; // ebx
  __int64 v12; // [rsp+28h] [rbp-90h]
  __int64 v13; // [rsp+30h] [rbp-88h]
  __int64 v14; // [rsp+38h] [rbp-80h]
  __int64 v15; // [rsp+40h] [rbp-78h]
  __int64 v16; // [rsp+48h] [rbp-70h]
  __int64 v17; // [rsp+50h] [rbp-68h]
  unsigned __int128 v18; // [rsp+60h] [rbp-58h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
  {
    if ( (dword_1C01E9F14 & 0x800000) != 0 )
    {
      for ( i = 0; i < a4; ++i )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x800000) != 0 )
        {
          v18 = a2;
          LODWORD(v17) = i + 1;
          LODWORD(v16) = a5;
          LODWORD(v15) = a4;
          LODWORD(v14) = *(_DWORD *)(a3 + 12);
          LODWORD(v13) = *(_DWORD *)(a3 + 8);
          McTemplateK0pppqqdqd(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &NDKPI_SEND,
            (const GUID *)&v18,
            a1,
            a2,
            *(_QWORD *)a3,
            v13,
            v14,
            v15,
            v16,
            v17);
        }
      }
    }
  }
  v10 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64, _QWORD, int))(*(_QWORD *)(a1 + 16) + 24LL))(
          a1,
          a2,
          a3,
          a4,
          a5);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9)
    && v10
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (dword_1C01E9F14 & 0x1000000) != 0 )
  {
    LODWORD(v12) = v10;
    v18 = a2;
    McTemplateK0ppq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_WORK_REQUEST_INLINE_FAILURE,
      (const GUID *)&v18,
      a1,
      a2,
      v12);
  }
  return v10;
}
