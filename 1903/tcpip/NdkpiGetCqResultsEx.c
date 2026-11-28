/*
 * XREFs of NdkpiGetCqResultsEx @ 0x1C00B6D20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqppddqx @ 0x1C01B8A30 (McTemplateK0pqqppddqx.c)
 */

__int64 __fastcall NdkpiGetCqResultsEx(__int64 a1, __int64 a2)
{
  int v3; // edi
  __int64 result; // rax
  unsigned int v5; // ebx
  unsigned int v6; // ebp
  _QWORD *v7; // rsi
  __int64 v8; // [rsp+60h] [rbp-38h] BYREF
  __int64 v9; // [rsp+68h] [rbp-30h]

  v3 = a1;
  result = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 48LL))();
  v5 = result;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
  {
    if ( byte_1C020AC96 < 0 )
    {
      v6 = 0;
      if ( (_DWORD)result )
      {
        v7 = (_QWORD *)(a2 + 32);
        do
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            v8 = 0LL;
            v9 = 0LL;
            if ( byte_1C020AC96 < 0 )
              McTemplateK0pqqppddqx(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v6 + 1,
                (unsigned int)&v8,
                v3,
                *((_DWORD *)v7 - 8),
                *((_DWORD *)v7 - 7),
                *(v7 - 3),
                *(v7 - 2),
                v6 + 1,
                v5,
                *((_DWORD *)v7 - 2),
                *v7,
                *(v7 - 2),
                v9);
          }
          ++v6;
          v7 += 5;
        }
        while ( v6 < v5 );
      }
      return v5;
    }
    else
    {
      return (unsigned int)result;
    }
  }
  return result;
}
