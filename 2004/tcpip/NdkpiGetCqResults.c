/*
 * XREFs of NdkpiGetCqResults @ 0x1C0097A30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqppdd_EtwWriteTransfer @ 0x1C01AAFEC (McTemplateK0pqqppdd_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiGetCqResults(__int64 a1, __int64 a2)
{
  int v3; // ebp
  unsigned int v4; // edi
  int v5; // edx
  unsigned int v6; // esi
  _QWORD *v8; // rbx
  __int64 v9; // [rsp+48h] [rbp-40h]
  __int128 v10; // [rsp+50h] [rbp-38h] BYREF

  v3 = a1;
  v4 = 0;
  v6 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 32LL))();
  if ( dword_1C01FECA4 && byte_1C0206D46 < 0 && v6 )
  {
    v8 = (_QWORD *)(a2 + 8);
    do
    {
      if ( dword_1C01FECA4 == 1 )
      {
        v10 = 0LL;
        if ( byte_1C0206D46 < 0 )
        {
          LODWORD(v9) = v6;
          McTemplateK0pqqppdd_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v5,
            (unsigned int)&v10,
            v3,
            *((_DWORD *)v8 - 2),
            *((_DWORD *)v8 - 1),
            *v8,
            v8[1],
            v4 + 1,
            v9,
            v8[1],
            *((_QWORD *)&v10 + 1));
        }
      }
      ++v4;
      v8 += 3;
    }
    while ( v4 < v6 );
  }
  return v6;
}
