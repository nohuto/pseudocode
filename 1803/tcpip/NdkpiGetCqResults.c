/*
 * XREFs of NdkpiGetCqResults @ 0x1C019DA50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqppdd @ 0x1C019B284 (McTemplateK0pqqppdd.c)
 */

__int64 __fastcall NdkpiGetCqResults(__int64 a1, __int64 a2)
{
  unsigned int v4; // eax
  __int64 v5; // rdx
  unsigned int v6; // ebx
  unsigned int v7; // esi
  _QWORD *v8; // rdi
  __int64 v10; // [rsp+20h] [rbp-68h]
  __int64 v11; // [rsp+28h] [rbp-60h]
  __int64 v12; // [rsp+40h] [rbp-48h]
  __int64 v13; // [rsp+48h] [rbp-40h]
  GUID v14; // [rsp+50h] [rbp-38h] BYREF

  v4 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 32LL))();
  v6 = 0;
  v7 = v4;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) && (dword_1C01E9F14 & 0x800000) != 0 && v4 )
  {
    v8 = (_QWORD *)(a2 + 8);
    do
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x800000) != 0 )
      {
        LODWORD(v13) = v7;
        *(_QWORD *)v14.Data4 = 0LL;
        LODWORD(v12) = v6 + 1;
        *(_QWORD *)&v14.Data1 = v8[1];
        LODWORD(v11) = *((_DWORD *)v8 - 1);
        LODWORD(v10) = *((_DWORD *)v8 - 2);
        McTemplateK0pqqppdd(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          v5,
          &v14,
          a1,
          v10,
          v11,
          *v8,
          *(_QWORD *)&v14.Data1,
          v12,
          v13);
      }
      ++v6;
      v8 += 3;
    }
    while ( v6 < v7 );
  }
  return v7;
}
