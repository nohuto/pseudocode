/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x1800C6A00
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x1800C9134 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x18002B3D4 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x1800C8684 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall wil::details_abi::RawUsageIndex::Iterate(__int64 a1, __int64 a2)
{
  char v4; // r8
  char v5; // cl
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v10; // rcx
  __int64 v11; // [rsp+40h] [rbp-29h] BYREF
  __int64 v12; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v13[2]; // [rsp+50h] [rbp-19h] BYREF
  __int16 v14; // [rsp+60h] [rbp-9h] BYREF
  char v15; // [rsp+62h] [rbp-7h]
  unsigned int v16; // [rsp+64h] [rbp-5h]
  unsigned __int16 v17; // [rsp+68h] [rbp-1h]
  __int128 v18; // [rsp+70h] [rbp+7h]
  __int16 v19; // [rsp+80h] [rbp+17h] BYREF
  char v20; // [rsp+82h] [rbp+19h]
  int v21; // [rsp+84h] [rbp+1Bh]
  unsigned __int16 v22; // [rsp+88h] [rbp+1Fh]
  __int128 v23; // [rsp+90h] [rbp+27h]
  int v24; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v25; // [rsp+D8h] [rbp+6Fh]
  unsigned __int8 *v26; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v27; // [rsp+E8h] [rbp+7Fh] BYREF

  v25 = a2;
  v13[1] = -2LL;
  v26 = (unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 10LL);
  v4 = *(_BYTE *)(a1 + 4);
  v14 = *(_WORD *)(a1 + 2);
  v15 = v4;
  v16 = 0;
  v17 = 0;
  v18 = 0LL;
  v5 = *(_BYTE *)(a1 + 8);
  v19 = *(_WORD *)(a1 + 6);
  v20 = v5;
  v21 = 0;
  v22 = 0;
  v23 = 0LL;
LABEL_2:
  while ( wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v14,
            &v26,
            *(unsigned __int8 **)(a1 + 32)) )
  {
    v6 = 0;
    if ( v16 )
    {
      while ( wil::details_abi::UsageIndexProperty::Read(
                (wil::details_abi::UsageIndexProperty *)&v19,
                &v26,
                *(unsigned __int8 **)(a1 + 32)) )
      {
        v24 = v21;
        v27 = v22;
        v11 = *((_QWORD *)&v23 + 1);
        v12 = v17;
        v13[0] = *((_QWORD *)&v18 + 1);
        v7 = *(_QWORD *)(a2 + 112);
        if ( !v7 )
          wil::details::in1diag3::FailFastImmediate_Unexpected(0LL);
        if ( !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD *, __int64 *, __int64 *, __int64 *, int *))(*(_QWORD *)v7 + 32LL))(
                v7,
                v13,
                &v12,
                &v11,
                &v27,
                &v24) )
        {
          v8 = *(_QWORD *)(a2 + 112);
          if ( v8 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
          return 0;
        }
        if ( ++v6 >= v16 )
          goto LABEL_2;
      }
    }
  }
  v10 = *(_QWORD *)(a2 + 112);
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
  return 1;
}
