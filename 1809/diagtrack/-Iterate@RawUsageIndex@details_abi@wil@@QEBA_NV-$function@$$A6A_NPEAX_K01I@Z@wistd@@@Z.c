/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x18003AD5C
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x18003C038 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBU_SEB_EVENT_HEADER@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x18001757C (-_Tidy@-$_Func_class@XAEBU_SEB_EVENT_HEADER@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18003B574 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall wil::details_abi::RawUsageIndex::Iterate(__int64 a1, __int64 a2)
{
  char v4; // r8
  char v5; // cl
  __int64 v6; // rdx
  int v7; // edi
  __int64 v8; // r15
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v13; // rdx
  __int64 v14; // [rsp+40h] [rbp-39h] BYREF
  __int64 v15; // [rsp+48h] [rbp-31h] BYREF
  _QWORD v16[2]; // [rsp+50h] [rbp-29h] BYREF
  __int16 v17; // [rsp+60h] [rbp-19h] BYREF
  char v18; // [rsp+62h] [rbp-17h]
  unsigned int v19; // [rsp+64h] [rbp-15h]
  unsigned __int16 v20; // [rsp+68h] [rbp-11h]
  __int128 v21; // [rsp+70h] [rbp-9h]
  __int16 v22; // [rsp+80h] [rbp+7h] BYREF
  char v23; // [rsp+82h] [rbp+9h]
  int v24; // [rsp+84h] [rbp+Bh]
  unsigned __int16 v25; // [rsp+88h] [rbp+Fh]
  __int128 v26; // [rsp+90h] [rbp+17h]
  int v27; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v28; // [rsp+E8h] [rbp+6Fh]
  unsigned __int8 *v29; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v30; // [rsp+F8h] [rbp+7Fh] BYREF

  v28 = a2;
  v16[1] = -2LL;
  v29 = (unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 10LL);
  v4 = *(_BYTE *)(a1 + 4);
  v17 = *(_WORD *)(a1 + 2);
  v18 = v4;
  v19 = 0;
  v20 = 0;
  v21 = 0LL;
  v5 = *(_BYTE *)(a1 + 8);
  v22 = *(_WORD *)(a1 + 6);
  v23 = v5;
  v24 = 0;
  v25 = 0;
  v26 = 0LL;
LABEL_2:
  while ( wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v17,
            &v29,
            *(unsigned __int8 **)(a1 + 32)) )
  {
    v7 = 0;
    if ( v19 )
    {
      v8 = *((_QWORD *)&v21 + 1);
      while ( wil::details_abi::UsageIndexProperty::Read(
                (wil::details_abi::UsageIndexProperty *)&v22,
                &v29,
                *(unsigned __int8 **)(a1 + 32)) )
      {
        v27 = v24;
        v30 = v25;
        v14 = *((_QWORD *)&v26 + 1);
        v15 = v20;
        v16[0] = v8;
        v9 = *(_QWORD *)(a2 + 104);
        if ( !v9 )
          __fastfail(7u);
        if ( !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD *, __int64 *, __int64 *, __int64 *, int *))(*(_QWORD *)v9 + 16LL))(
                v9,
                v16,
                &v15,
                &v14,
                &v30,
                &v27) )
        {
          wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
            a2,
            v10);
          wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
            a2,
            v11);
          return 0;
        }
        if ( ++v7 >= v19 )
          goto LABEL_2;
      }
    }
  }
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    a2,
    v6);
  wistd::_Func_class<void,_SEB_EVENT_HEADER const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    a2,
    v13);
  return 1;
}
