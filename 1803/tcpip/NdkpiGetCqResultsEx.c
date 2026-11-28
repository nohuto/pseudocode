/*
 * XREFs of NdkpiGetCqResultsEx @ 0x1C019DB30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqppddqx @ 0x1C019B340 (McTemplateK0pqqppddqx.c)
 */

__int64 __fastcall NdkpiGetCqResultsEx(__int64 a1, __int64 a2)
{
  unsigned int v4; // eax
  unsigned int v5; // edi
  unsigned int v6; // esi
  __int64 *v7; // rbx
  __int64 v9; // [rsp+20h] [rbp-78h]
  __int64 v10; // [rsp+28h] [rbp-70h]
  __int64 v11; // [rsp+40h] [rbp-58h]
  __int64 v12; // [rsp+48h] [rbp-50h]
  __int64 v13; // [rsp+50h] [rbp-48h]
  __int64 v14; // [rsp+58h] [rbp-40h]
  GUID v15; // [rsp+60h] [rbp-38h] BYREF

  v4 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 48LL))();
  v5 = 0;
  v6 = v4;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) && (dword_1C01E9F14 & 0x800000) != 0 && v4 )
  {
    v7 = (__int64 *)(a2 + 32);
    do
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x800000) != 0 )
      {
        v14 = *v7;
        LODWORD(v13) = *((_DWORD *)v7 - 2);
        *(_QWORD *)v15.Data4 = 0LL;
        LODWORD(v12) = v6;
        LODWORD(v11) = v5 + 1;
        *(_QWORD *)&v15.Data1 = *(v7 - 2);
        LODWORD(v10) = *((_DWORD *)v7 - 7);
        LODWORD(v9) = *((_DWORD *)v7 - 8);
        McTemplateK0pqqppddqx(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          v5 + 1,
          &v15,
          a1,
          v9,
          v10,
          *(v7 - 3),
          *(_QWORD *)&v15.Data1,
          v11,
          v12,
          v13,
          v14);
      }
      ++v5;
      v7 += 5;
    }
    while ( v5 < v6 );
  }
  return v6;
}
