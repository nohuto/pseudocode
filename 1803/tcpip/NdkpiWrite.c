/*
 * XREFs of NdkpiWrite @ 0x1C019F2D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq @ 0x1C011876C (McTemplateK0ppq.c)
 *     McTemplateK0pppqqdqdxq @ 0x1C019ABE0 (McTemplateK0pppqqdqdxq.c)
 */

__int64 __fastcall NdkpiWrite(__int64 a1, unsigned __int64 a2, __int64 a3, unsigned int a4, __int64 a5, int a6, int a7)
{
  unsigned int i; // ebx
  unsigned int v12; // ebx
  __int64 v14; // [rsp+28h] [rbp-B0h]
  __int64 v15; // [rsp+30h] [rbp-A8h]
  __int64 v16; // [rsp+38h] [rbp-A0h]
  __int64 v17; // [rsp+40h] [rbp-98h]
  __int64 v18; // [rsp+48h] [rbp-90h]
  __int64 v19; // [rsp+50h] [rbp-88h]
  __int64 v20; // [rsp+60h] [rbp-78h]
  unsigned __int128 v21; // [rsp+70h] [rbp-68h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
  {
    if ( (dword_1C01E9F14 & 0x800000) != 0 )
    {
      for ( i = 0; i < a4; ++i )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x800000) != 0 )
        {
          LODWORD(v20) = a6;
          v21 = a2;
          LODWORD(v19) = i + 1;
          LODWORD(v18) = a7;
          LODWORD(v17) = a4;
          LODWORD(v16) = *(_DWORD *)(a3 + 12);
          LODWORD(v15) = *(_DWORD *)(a3 + 8);
          McTemplateK0pppqqdqdxq(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &NDKPI_WRITE,
            (const GUID *)&v21,
            a1,
            a2,
            *(_QWORD *)a3,
            v15,
            v16,
            v17,
            v18,
            v19,
            a5,
            v20);
        }
      }
    }
  }
  v12 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64, _QWORD, __int64, int, int))(*(_QWORD *)(a1 + 16)
                                                                                                 + 72LL))(
          a1,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9)
    && v12
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (dword_1C01E9F14 & 0x1000000) != 0 )
  {
    LODWORD(v14) = v12;
    v21 = a2;
    McTemplateK0ppq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_WORK_REQUEST_INLINE_FAILURE,
      (const GUID *)&v21,
      a1,
      a2,
      v14);
  }
  return v12;
}
