/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x18005F4D0
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x18005F324 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@IEAAXXZ @ 0x1800538B4 (-_Tidy@-$_Func_class@XAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@U_Nil@wistd@@U34@U34@U34.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18005F6D0 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::Iterate(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  int v5; // r15d
  char *v6; // rdi
  char *v7; // rbx
  unsigned __int64 v8; // r14
  unsigned __int16 v9; // ax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v14; // rdx
  void *Source; // [rsp+40h] [rbp-59h] BYREF
  unsigned __int16 v16; // [rsp+48h] [rbp-51h]
  char v17; // [rsp+4Ah] [rbp-4Fh]
  int Destination; // [rsp+4Ch] [rbp-4Dh] BYREF
  unsigned __int16 v19; // [rsp+50h] [rbp-49h] BYREF
  __int128 v20; // [rsp+58h] [rbp-41h]
  __int16 v21; // [rsp+68h] [rbp-31h] BYREF
  char v22; // [rsp+6Ah] [rbp-2Fh]
  unsigned int v23; // [rsp+6Ch] [rbp-2Dh]
  unsigned __int16 v24; // [rsp+70h] [rbp-29h]
  __int128 v25; // [rsp+78h] [rbp-21h]
  char *v26; // [rsp+88h] [rbp-11h] BYREF
  __int64 v27; // [rsp+90h] [rbp-9h] BYREF
  unsigned __int16 v28; // [rsp+98h] [rbp-1h] BYREF
  int v29; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v30; // [rsp+A8h] [rbp+Fh] BYREF
  __int64 v31; // [rsp+B0h] [rbp+17h] BYREF

  Source = (void *)(*(_QWORD *)(a1 + 24) + 10LL);
  v21 = *(_WORD *)(a1 + 2);
  v22 = *(_BYTE *)(a1 + 4);
  v16 = *(_WORD *)(a1 + 6);
  v17 = *(_BYTE *)(a1 + 8);
  v23 = 0;
  v24 = 0;
  v25 = 0LL;
  Destination = 0;
  v19 = 0;
  v20 = 0LL;
  do
  {
LABEL_2:
    if ( !wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v21,
            (unsigned __int8 **)&Source,
            *(unsigned __int8 **)(a1 + 32)) )
    {
      wistd::_Func_class<void,CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
        a2,
        v4);
      wistd::_Func_class<void,CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
        a2,
        v12);
      return 1;
    }
    v5 = 0;
  }
  while ( !v23 );
  v6 = (char *)Source;
  while ( 1 )
  {
    v7 = v6;
    v8 = *(_QWORD *)(a1 + 32);
    if ( v17 == 1 )
    {
      v7 = v6 + 2;
      if ( (unsigned __int64)(v6 + 2) > v8 )
        goto LABEL_2;
      *(_QWORD *)&v20 = v6;
      memcpy_s(&v28, 2uLL, v6, 2uLL);
      Destination = v28;
    }
    else if ( v17 == 2 )
    {
      v7 = v6 + 4;
      if ( (unsigned __int64)(v6 + 4) > v8 )
        goto LABEL_2;
      *(_QWORD *)&v20 = v6;
      memcpy_s(&Destination, 4uLL, v6, 4uLL);
    }
    v9 = v16;
    v19 = v16;
    if ( !v16 )
    {
      if ( (unsigned __int64)(v7 + 2) > v8 )
        goto LABEL_2;
      memcpy_s(&v19, 2uLL, v7, 2uLL);
      v9 = v19;
      v7 += 2;
    }
    v6 = &v7[v9];
    if ( (unsigned __int64)v6 > v8 )
      goto LABEL_2;
    v29 = Destination;
    v30 = v9;
    v10 = *(_QWORD *)(a2 + 104);
    v31 = v24;
    v27 = *((_QWORD *)&v25 + 1);
    *((_QWORD *)&v20 + 1) = v7;
    Source = &v7[v9];
    v26 = v7;
    if ( !v10 )
      __fastfail(7u);
    if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64 *, __int64 *, char **, __int64 *, int *))(*(_QWORD *)v10 + 16LL))(
            v10,
            &v27,
            &v31,
            &v26,
            &v30,
            &v29) )
      break;
    if ( ++v5 >= v23 )
      goto LABEL_2;
  }
  wistd::_Func_class<void,CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    a2,
    v11);
  wistd::_Func_class<void,CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    a2,
    v14);
  return 0;
}
