/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x180040E9C
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180054DD8 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x180041DFC (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?_Tidy@?$_Func_class@XAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@IEAAXXZ @ 0x18009B254 (-_Tidy@-$_Func_class@XAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@U_Nil@wistd@@U34@U34@U34.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::Iterate(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rcx
  unsigned __int8 *v7; // [rsp+40h] [rbp-39h] BYREF
  __int16 v8; // [rsp+48h] [rbp-31h] BYREF
  char v9; // [rsp+4Ah] [rbp-2Fh]
  unsigned int v10; // [rsp+4Ch] [rbp-2Dh]
  unsigned __int16 v11; // [rsp+50h] [rbp-29h]
  __int128 v12; // [rsp+58h] [rbp-21h]
  __int16 v13; // [rsp+68h] [rbp-11h] BYREF
  char v14; // [rsp+6Ah] [rbp-Fh]
  int v15; // [rsp+6Ch] [rbp-Dh]
  unsigned __int16 v16; // [rsp+70h] [rbp-9h]
  __int128 v17; // [rsp+78h] [rbp-1h]
  __int64 v18; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v19; // [rsp+90h] [rbp+17h] BYREF
  int v20; // [rsp+98h] [rbp+1Fh] BYREF
  __int64 v21; // [rsp+A0h] [rbp+27h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+2Fh] BYREF

  v7 = (unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 10LL);
  v8 = *(_WORD *)(a1 + 2);
  v9 = *(_BYTE *)(a1 + 4);
  v13 = *(_WORD *)(a1 + 6);
  v14 = *(_BYTE *)(a1 + 8);
  v10 = 0;
  v11 = 0;
  v12 = 0LL;
  v15 = 0;
  v16 = 0;
  v17 = 0LL;
LABEL_2:
  while ( wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v8,
            &v7,
            *(unsigned __int8 **)(a1 + 32)) )
  {
    v4 = 0;
    if ( v10 )
    {
      while ( wil::details_abi::UsageIndexProperty::Read(
                (wil::details_abi::UsageIndexProperty *)&v13,
                &v7,
                *(unsigned __int8 **)(a1 + 32)) )
      {
        v5 = *(_QWORD *)(a2 + 104);
        v20 = v15;
        v21 = v16;
        v18 = *((_QWORD *)&v17 + 1);
        v22 = v11;
        v19 = *((_QWORD *)&v12 + 1);
        if ( !v5 )
          __fastfail(7u);
        if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64 *, __int64 *, __int64 *, __int64 *, int *))(*(_QWORD *)v5 + 16LL))(
                v5,
                &v19,
                &v22,
                &v18,
                &v21,
                &v20) )
        {
          wistd::_Func_class<void,CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(a2);
          wistd::_Func_class<void,CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(a2);
          return 0;
        }
        if ( ++v4 >= v10 )
          goto LABEL_2;
      }
    }
  }
  wistd::_Func_class<void,CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(a2);
  wistd::_Func_class<void,CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(a2);
  return 1;
}
