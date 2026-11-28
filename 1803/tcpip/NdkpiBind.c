/*
 * XREFs of NdkpiBind @ 0x1C019B7D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq @ 0x1C011876C (McTemplateK0ppq.c)
 *     McTemplateK0pppppxq @ 0x1C019A6E8 (McTemplateK0pppppxq.c)
 */

__int64 __fastcall NdkpiBind(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, int a7)
{
  unsigned int v11; // edi
  __int64 v13; // [rsp+28h] [rbp-80h]
  GUID v14; // [rsp+50h] [rbp-58h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x800000) != 0 )
  {
    *(_QWORD *)v14.Data4 = 0LL;
    *(_QWORD *)&v14.Data1 = a2;
    McTemplateK0pppppxq(&MICROSOFT_TCPIP_PROVIDER_Context, a2, &v14, a1, a2, a3, a4, a5, a6, a7);
  }
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, __int64, int))(*(_QWORD *)(a1 + 16)
                                                                                             + 40LL))(
          a1,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9)
    && v11
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (dword_1C01E9F14 & 0x1000000) != 0 )
  {
    LODWORD(v13) = v11;
    *(_QWORD *)v14.Data4 = 0LL;
    *(_QWORD *)&v14.Data1 = a2;
    McTemplateK0ppq(&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_WORK_REQUEST_INLINE_FAILURE, &v14, a1, a2, v13);
  }
  return v11;
}
