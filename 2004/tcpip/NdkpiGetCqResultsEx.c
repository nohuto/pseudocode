/*
 * XREFs of NdkpiGetCqResultsEx @ 0x1C0097820
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqppddqx_EtwWriteTransfer @ 0x1C01AB0A8 (McTemplateK0pqqppddqx_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiGetCqResultsEx(__int64 a1, __int64 a2)
{
  int v3; // ebp
  unsigned int v4; // edi
  unsigned int v5; // esi
  _QWORD *v7; // rbx
  __int128 v8; // [rsp+60h] [rbp-38h] BYREF

  v3 = a1;
  v4 = 0;
  v5 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 48LL))();
  if ( dword_1C01FECA4 && byte_1C0206D46 < 0 && v5 )
  {
    v7 = (_QWORD *)(a2 + 32);
    do
    {
      if ( dword_1C01FECA4 == 1 )
      {
        v8 = 0LL;
        if ( byte_1C0206D46 < 0 )
          McTemplateK0pqqppddqx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v4 + 1,
            (unsigned int)&v8,
            v3,
            *((_DWORD *)v7 - 8),
            *((_DWORD *)v7 - 7),
            *(v7 - 3),
            *(v7 - 2),
            v4 + 1,
            v5,
            *((_DWORD *)v7 - 2),
            *v7,
            *(v7 - 2),
            *((_QWORD *)&v8 + 1));
      }
      ++v4;
      v7 += 5;
    }
    while ( v4 < v5 );
  }
  return v5;
}
