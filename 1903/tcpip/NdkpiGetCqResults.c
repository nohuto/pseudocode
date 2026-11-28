/*
 * XREFs of NdkpiGetCqResults @ 0x1C00B6BD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqppdd @ 0x1C01B8974 (McTemplateK0pqqppdd.c)
 */

__int64 __fastcall NdkpiGetCqResults(__int64 a1, __int64 a2)
{
  int v3; // edi
  __int64 result; // rax
  int v5; // edx
  unsigned int v6; // ebx
  unsigned int v7; // ebp
  _QWORD *v8; // rsi
  __int64 v9; // [rsp+48h] [rbp-40h]
  __int64 v10; // [rsp+50h] [rbp-38h] BYREF
  __int64 v11; // [rsp+58h] [rbp-30h]

  v3 = a1;
  result = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 32LL))();
  v6 = result;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
  {
    if ( byte_1C020AC96 < 0 )
    {
      v7 = 0;
      if ( (_DWORD)result )
      {
        v8 = (_QWORD *)(a2 + 8);
        do
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            v10 = 0LL;
            v11 = 0LL;
            if ( byte_1C020AC96 < 0 )
            {
              LODWORD(v9) = v6;
              McTemplateK0pqqppdd(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v5,
                (unsigned int)&v10,
                v3,
                *((_DWORD *)v8 - 2),
                *((_DWORD *)v8 - 1),
                *v8,
                v8[1],
                v7 + 1,
                v9,
                v8[1],
                v11);
            }
          }
          ++v7;
          v8 += 3;
        }
        while ( v7 < v6 );
      }
      return v6;
    }
    else
    {
      return (unsigned int)result;
    }
  }
  return result;
}
