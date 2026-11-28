/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x180017888
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180018E9C (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18000D610 (_guard_dispatch_icall_nop.c)
 *     ??1?$function@$$A6A_NPEAX_K01I@Z@wistd@@QEAA@XZ @ 0x180014A38 (--1-$function@$$A6A_NPEAX_K01I@Z@wistd@@QEAA@XZ.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x180018B4C (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall wil::details_abi::RawUsageIndex::Iterate(__int64 a1, __int64 a2)
{
  char v4; // r8
  char v5; // cl
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v9; // [rsp+40h] [rbp-29h] BYREF
  __int64 v10; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v11[2]; // [rsp+50h] [rbp-19h] BYREF
  __int16 v12; // [rsp+60h] [rbp-9h] BYREF
  char v13; // [rsp+62h] [rbp-7h]
  unsigned int v14; // [rsp+64h] [rbp-5h]
  unsigned __int16 v15; // [rsp+68h] [rbp-1h]
  __int128 v16; // [rsp+70h] [rbp+7h]
  __int16 v17; // [rsp+80h] [rbp+17h] BYREF
  char v18; // [rsp+82h] [rbp+19h]
  int v19; // [rsp+84h] [rbp+1Bh]
  unsigned __int16 v20; // [rsp+88h] [rbp+1Fh]
  __int128 v21; // [rsp+90h] [rbp+27h]
  int v22; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v23; // [rsp+D8h] [rbp+6Fh]
  unsigned __int8 *v24; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v25; // [rsp+E8h] [rbp+7Fh] BYREF

  v23 = a2;
  v11[1] = -2LL;
  v24 = (unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 10LL);
  v4 = *(_BYTE *)(a1 + 4);
  v12 = *(_WORD *)(a1 + 2);
  v13 = v4;
  v14 = 0;
  v15 = 0;
  v16 = 0LL;
  v5 = *(_BYTE *)(a1 + 8);
  v17 = *(_WORD *)(a1 + 6);
  v18 = v5;
  v19 = 0;
  v20 = 0;
  v21 = 0LL;
LABEL_2:
  while ( wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v12,
            &v24,
            *(unsigned __int8 **)(a1 + 32)) )
  {
    v6 = 0;
    if ( v14 )
    {
      while ( wil::details_abi::UsageIndexProperty::Read(
                (wil::details_abi::UsageIndexProperty *)&v17,
                &v24,
                *(unsigned __int8 **)(a1 + 32)) )
      {
        v22 = v19;
        v25 = v20;
        v9 = *((_QWORD *)&v21 + 1);
        v10 = v15;
        v11[0] = *((_QWORD *)&v16 + 1);
        v7 = *(_QWORD *)(a2 + 112);
        if ( !v7 )
          __fastfail(7u);
        if ( !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD *, __int64 *, __int64 *, __int64 *, int *))(*(_QWORD *)v7 + 32LL))(
                v7,
                v11,
                &v10,
                &v9,
                &v25,
                &v22) )
        {
          wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(a2);
          return 0;
        }
        if ( ++v6 >= v14 )
          goto LABEL_2;
      }
    }
  }
  wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(a2);
  return 1;
}
