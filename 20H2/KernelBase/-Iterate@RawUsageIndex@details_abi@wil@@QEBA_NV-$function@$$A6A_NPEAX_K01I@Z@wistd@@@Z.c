/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x18009A184
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x18009B058 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180089C50 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     ??1?$function@$$A6A_NPEAX_K01I@Z@wistd@@QEAA@XZ @ 0x1800992E4 (--1-$function@$$A6A_NPEAX_K01I@Z@wistd@@QEAA@XZ.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18009A7F0 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::Iterate(__int64 a1, __int64 a2)
{
  unsigned __int8 *v2; // r8
  int v5; // ebx
  __int64 v6; // rcx
  unsigned __int8 *v8; // [rsp+40h] [rbp-39h] BYREF
  __int16 v9; // [rsp+48h] [rbp-31h] BYREF
  char v10; // [rsp+4Ah] [rbp-2Fh]
  unsigned int v11; // [rsp+4Ch] [rbp-2Dh]
  unsigned __int16 v12; // [rsp+50h] [rbp-29h]
  __int128 v13; // [rsp+58h] [rbp-21h]
  __int16 v14; // [rsp+68h] [rbp-11h] BYREF
  char v15; // [rsp+6Ah] [rbp-Fh]
  int v16; // [rsp+6Ch] [rbp-Dh]
  unsigned __int16 v17; // [rsp+70h] [rbp-9h]
  __int128 v18; // [rsp+78h] [rbp-1h]
  __int64 v19; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v20; // [rsp+90h] [rbp+17h] BYREF
  int v21; // [rsp+98h] [rbp+1Fh] BYREF
  __int64 v22; // [rsp+A0h] [rbp+27h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+2Fh] BYREF

  v2 = *(unsigned __int8 **)(a1 + 32);
  v8 = (unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 10LL);
  v9 = *(_WORD *)(a1 + 2);
  v10 = *(_BYTE *)(a1 + 4);
  v14 = *(_WORD *)(a1 + 6);
  v15 = *(_BYTE *)(a1 + 8);
  v11 = 0;
  v12 = 0;
  v13 = 0LL;
  v16 = 0;
  v17 = 0;
  v18 = 0LL;
  while ( wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v9, &v8, v2) )
  {
    v5 = 0;
    if ( v11 )
    {
      while ( wil::details_abi::UsageIndexProperty::Read(
                (wil::details_abi::UsageIndexProperty *)&v14,
                &v8,
                *(unsigned __int8 **)(a1 + 32)) )
      {
        v6 = *(_QWORD *)(a2 + 112);
        v21 = v16;
        v22 = v17;
        v19 = *((_QWORD *)&v18 + 1);
        v23 = v12;
        v20 = *((_QWORD *)&v13 + 1);
        if ( !v6 )
          wil::details::in1diag3::_FailFastImmediate_Unexpected(0LL);
        if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64 *, __int64 *, __int64 *, __int64 *, int *))(*(_QWORD *)v6 + 32LL))(
                v6,
                &v20,
                &v23,
                &v19,
                &v22,
                &v21) )
        {
          wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(a2);
          return 0;
        }
        if ( ++v5 >= v11 )
          break;
      }
    }
    v2 = *(unsigned __int8 **)(a1 + 32);
  }
  wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(a2);
  return 1;
}
