/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x18006CD78
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x18006CB8C (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     ??1?$function@$$A6AXAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@QEAA@XZ @ 0x180035C70 (--1-$function@$$A6AXAEBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@QEAA@XZ.c)
 *     memcpy_s @ 0x18005B74C (memcpy_s.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18006CF80 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::Iterate(__int64 a1, __int64 a2)
{
  char v2; // r12
  int v5; // r15d
  char *v6; // rdi
  unsigned __int64 v7; // rsi
  char *v8; // rbx
  unsigned __int16 v9; // dx
  unsigned __int16 v10; // ax
  __int64 v11; // rcx
  unsigned __int16 v13; // [rsp+40h] [rbp-69h]
  void *Source; // [rsp+48h] [rbp-61h] BYREF
  unsigned __int16 v15; // [rsp+50h] [rbp-59h]
  char v16; // [rsp+52h] [rbp-57h]
  int Destination; // [rsp+54h] [rbp-55h] BYREF
  unsigned __int16 v18; // [rsp+58h] [rbp-51h] BYREF
  __int128 v19; // [rsp+60h] [rbp-49h]
  __int16 v20; // [rsp+70h] [rbp-39h] BYREF
  char v21; // [rsp+72h] [rbp-37h]
  unsigned int v22; // [rsp+74h] [rbp-35h]
  unsigned __int16 v23; // [rsp+78h] [rbp-31h]
  __int128 v24; // [rsp+80h] [rbp-29h]
  char *v25; // [rsp+90h] [rbp-19h] BYREF
  __int64 v26; // [rsp+98h] [rbp-11h] BYREF
  unsigned __int16 v27; // [rsp+A0h] [rbp-9h] BYREF
  int v28; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v29; // [rsp+B0h] [rbp+7h] BYREF
  __int64 v30; // [rsp+B8h] [rbp+Fh] BYREF

  v2 = *(_BYTE *)(a1 + 8);
  Source = (void *)(*(_QWORD *)(a1 + 24) + 10LL);
  v20 = *(_WORD *)(a1 + 2);
  v21 = *(_BYTE *)(a1 + 4);
  v13 = *(_WORD *)(a1 + 6);
  v15 = v13;
  v22 = 0;
  v23 = 0;
  v24 = 0LL;
  v16 = v2;
  Destination = 0;
  v18 = 0;
  v19 = 0LL;
  do
  {
LABEL_2:
    if ( !wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v20,
            (unsigned __int8 **)&Source,
            *(unsigned __int8 **)(a1 + 32)) )
    {
      wistd::function<void (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>::~function<void (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>(a2);
      return 1;
    }
    v5 = 0;
  }
  while ( !v22 );
  v6 = (char *)Source;
  while ( 1 )
  {
    v7 = *(_QWORD *)(a1 + 32);
    v8 = v6;
    if ( v2 == 1 )
    {
      v8 = v6 + 2;
      if ( (unsigned __int64)(v6 + 2) > v7 )
        goto LABEL_2;
      *(_QWORD *)&v19 = v6;
      memcpy_s(&v27, 2uLL, v6, 2uLL);
      Destination = v27;
LABEL_7:
      v9 = v13;
      goto LABEL_8;
    }
    if ( v2 != 2 )
      goto LABEL_7;
    v8 = v6 + 4;
    if ( (unsigned __int64)(v6 + 4) > v7 )
      goto LABEL_2;
    *(_QWORD *)&v19 = v6;
    memcpy_s(&Destination, 4uLL, v6, 4uLL);
    v9 = v15;
    v2 = v16;
    v13 = v15;
LABEL_8:
    v18 = v9;
    v10 = v9;
    if ( !v9 )
    {
      if ( (unsigned __int64)(v8 + 2) > v7 )
        goto LABEL_2;
      memcpy_s(&v18, 2uLL, v8, 2uLL);
      v8 += 2;
      v10 = v18;
      v2 = v16;
      v13 = v15;
    }
    v6 = &v8[v10];
    if ( (unsigned __int64)v6 > v7 )
      goto LABEL_2;
    v28 = Destination;
    v29 = v10;
    v11 = *(_QWORD *)(a2 + 112);
    v30 = v23;
    v26 = *((_QWORD *)&v24 + 1);
    *((_QWORD *)&v19 + 1) = v8;
    Source = &v8[v10];
    v25 = v8;
    if ( !v11 )
      __fastfail(7u);
    if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64 *, __int64 *, char **, __int64 *, int *))(*(_QWORD *)v11 + 32LL))(
            v11,
            &v26,
            &v30,
            &v25,
            &v29,
            &v28) )
      break;
    if ( ++v5 >= v22 )
      goto LABEL_2;
  }
  wistd::function<void (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>::~function<void (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>(a2);
  return 0;
}
