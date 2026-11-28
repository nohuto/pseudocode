/*
 * XREFs of FlPktMonRegisterInterface @ 0x1C00AB1C0
 * Callers:
 *     FlpOpenAdapterComplete @ 0x1C00AAEB8 (FlpOpenAdapterComplete.c)
 *     FlPktMonRegisterProvider @ 0x1C01AFB40 (FlPktMonRegisterProvider.c)
 * Callees:
 *     PktMonClientComponentUnregister @ 0x1C00AB28C (PktMonClientComponentUnregister.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     PktMonClientSetCompProperty @ 0x1C01BECF4 (PktMonClientSetCompProperty.c)
 */

__int64 __fastcall FlPktMonRegisterInterface(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // r14
  int v4; // r15d
  int v5; // ebx
  int v7; // esi
  unsigned int v8; // esi
  __int16 v9; // [rsp+28h] [rbp-39h] BYREF
  _QWORD v10[2]; // [rsp+30h] [rbp-31h] BYREF
  __int16 v11; // [rsp+40h] [rbp-21h] BYREF
  int v12; // [rsp+42h] [rbp-1Fh]
  __int16 v13; // [rsp+46h] [rbp-1Bh]
  __int64 v14; // [rsp+48h] [rbp-19h]
  _QWORD *v15; // [rsp+50h] [rbp-11h]
  __int64 v16; // [rsp+58h] [rbp-9h]
  int v17; // [rsp+60h] [rbp-1h]
  int v18; // [rsp+64h] [rbp+3h]
  int v19; // [rsp+68h] [rbp+7h]
  int v20; // [rsp+6Ch] [rbp+Bh]
  __int128 v21; // [rsp+70h] [rbp+Fh] BYREF
  int v22; // [rsp+80h] [rbp+1Fh]

  v1 = a1 + 1368;
  v2 = *(_QWORD *)(a1 + 32);
  v4 = *(_DWORD *)(a1 + 216);
  v22 = *(_DWORD *)L"s";
  v21 = *(_OWORD *)L"tcpip.sys";
  v10[1] = &v21;
  v10[0] = 1310738LL;
  v12 = 0;
  v13 = 0;
  v20 = 0;
  if ( ProviderBindingContext )
  {
    if ( *(_QWORD *)v1 )
    {
      v5 = -1073741816;
    }
    else
    {
      v11 = 48;
      v15 = v10;
      v16 = v2 + 256;
      v14 = a1 + 1368;
      v17 = 4;
      v19 = 4;
      v7 = 3;
      v18 = 3;
      if ( ExAcquireRundownProtectionCacheAware(RunRef) )
      {
        v5 = (*((__int64 (__fastcall **)(PVOID, __int16 *, __int64))*(&ProviderBindingContext + 1) + 1))(
               ProviderBindingContext,
               &v11,
               v1);
        if ( v4 )
        {
          if ( v4 == 16 )
          {
            v7 = 2;
          }
          else if ( v4 != 19 )
          {
            v7 = 0;
          }
        }
        else
        {
          v7 = 1;
        }
        *(_DWORD *)(v1 + 8) = v7;
        ExReleaseRundownProtectionCacheAware(RunRef);
        if ( v5 >= 0 )
        {
          v5 = PktMonClientSetCompProperty(v1, 2LL, a1 + 936);
          if ( v5 >= 0 )
          {
            v8 = 0;
            if ( !*(_DWORD *)(v2 + 520) )
              return (unsigned int)v5;
            while ( 1 )
            {
              v9 = __ROR2__(*(_WORD *)(v2 + 2LL * v8 + 524), 8);
              v5 = PktMonClientSetCompProperty(v1, 7LL, &v9);
              if ( v5 < 0 )
                break;
              if ( ++v8 >= *(_DWORD *)(v2 + 520) )
                return (unsigned int)v5;
            }
          }
        }
      }
      else
      {
        v5 = -1073741738;
      }
    }
  }
  else
  {
    v5 = -1073741661;
  }
  PktMonClientComponentUnregister(v1);
  return (unsigned int)v5;
}
