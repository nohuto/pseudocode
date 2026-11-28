/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x18001BCA4
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x18001C170 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x18000E3B4 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z @ 0x1800198FC (-wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAK.c)
 *     ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x1800199A4 (-wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1K.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18001AE90 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x18001B084 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x18004CEA0 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x18023BA30 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        unsigned __int16 *a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  unsigned __int16 *v4; // rdi
  const struct __WIL__WNF_STATE_NAME *v5; // rsi
  const struct __WIL__WNF_STATE_NAME *v6; // r12
  unsigned __int64 v7; // r15
  unsigned int v8; // r9d
  unsigned __int16 v9; // cx
  __int64 v10; // rax
  wil::details *v11; // rbx
  int v12; // edx
  unsigned int v13; // eax
  char v14; // cl
  char v15; // cl
  const struct __WIL__WNF_TYPE_ID *v16; // r9
  int v17; // ebx
  char v18; // bl
  int updated; // eax
  const struct __WIL__WNF_TYPE_ID *v20; // r9
  void *v21; // r14
  HANDLE ProcessHeap; // rax
  void *v23; // rbx
  HANDLE v24; // rax
  __int64 *v25; // [rsp+20h] [rbp-E0h]
  void *v26; // [rsp+20h] [rbp-E0h]
  unsigned int v27; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v28; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int8 *v29; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v30; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v31; // [rsp+68h] [rbp-98h]
  _WORD v32[2]; // [rsp+80h] [rbp-80h] BYREF
  char v33; // [rsp+84h] [rbp-7Ch]
  __int16 v34; // [rsp+86h] [rbp-7Ah]
  char v35; // [rsp+88h] [rbp-78h]
  __int64 v36; // [rsp+90h] [rbp-70h]
  void *v37; // [rsp+98h] [rbp-68h]
  __int128 v38; // [rsp+A0h] [rbp-60h]
  LPVOID lpMem; // [rsp+B0h] [rbp-50h]
  __int16 v40; // [rsp+B8h] [rbp-48h]
  char v41; // [rsp+BAh] [rbp-46h]
  __int64 v42; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v43; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v44; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v45; // [rsp+D8h] [rbp-28h] BYREF
  char v46; // [rsp+DAh] [rbp-26h]
  unsigned int v47; // [rsp+DCh] [rbp-24h]
  unsigned __int16 v48; // [rsp+E0h] [rbp-20h]
  __int128 v49; // [rsp+E8h] [rbp-18h]
  __int64 v50; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v51; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v52[3]; // [rsp+108h] [rbp+8h] BYREF
  char v53; // [rsp+120h] [rbp+20h] BYREF
  void **v54; // [rsp+128h] [rbp+28h] BYREF
  __int128 v55; // [rsp+130h] [rbp+30h]
  _WORD *v56; // [rsp+140h] [rbp+40h]
  wil::details::in1diag3 *v57; // [rsp+190h] [rbp+90h]
  _WORD v58[2048]; // [rsp+1A0h] [rbp+A0h] BYREF

  v52[1] = -2LL;
  v4 = a3;
  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v7 = 0LL;
  v43 = 0LL;
  while ( 1 )
  {
    LOBYTE(a3) = *((_BYTE *)v4 + 8);
    v8 = v4[3];
    LOBYTE(a2) = *((_BYTE *)v4 + 4);
    v9 = v4[1];
    v32[0] = *v4;
    v32[1] = v9;
    v33 = (char)a2;
    v34 = v8;
    v35 = (char)a3;
    if ( (_WORD)v8 )
    {
      v10 = v8;
      if ( (_BYTE)a3 == 1 )
      {
        v10 = v8 + 2LL;
      }
      else if ( (_BYTE)a3 == 2 )
      {
        v10 = v8 + 4LL;
      }
      v36 = v10;
    }
    else
    {
      v36 = 0LL;
    }
    v37 = 0LL;
    v38 = 0LL;
    lpMem = 0LL;
    v40 = 0;
    v41 = 0;
    v27 = 4096;
    v11 = (wil::details *)(unsigned int)wil_details_NtQueryWnfStateData(v5, a2, a3, &v28, v58, &v27);
    wil::details::NtStatusToHr(v11, v12);
    if ( (_DWORD)v11 )
    {
      v13 = 0;
      v27 = 0;
      v28 = 0;
    }
    else
    {
      v13 = v27;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v32, v58, v13, (const char *)0x1000);
    if ( HIBYTE(v40) )
      break;
    v42 = 0LL;
    *(_QWORD *)&v30 = &v42;
    *((_QWORD *)&v30 + 1) = &v43;
    *(_QWORD *)&v31 = v32;
    v54 = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v55 = v30;
    v56 = v32;
    v57 = (wil::details::in1diag3 *)&v54;
    v52[2] = &v53;
    v29 = (unsigned __int8 *)(*((_QWORD *)v4 + 3) + 10LL);
    v14 = *((_BYTE *)v4 + 4);
    LOWORD(v30) = v4[1];
    BYTE2(v30) = v14;
    DWORD1(v30) = 0;
    WORD4(v30) = 0;
    v31 = 0LL;
    v15 = *((_BYTE *)v4 + 8);
    v45 = v4[3];
    v46 = v15;
    v47 = 0;
    v48 = 0;
    v49 = 0LL;
LABEL_14:
    while ( wil::details_abi::UsageIndexProperty::Read(
              (wil::details_abi::UsageIndexProperty *)&v30,
              &v29,
              *((unsigned __int8 **)v4 + 4)) )
    {
      v17 = 0;
      if ( DWORD1(v30) )
      {
        while ( wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v45,
                  &v29,
                  *((unsigned __int8 **)v4 + 4)) )
        {
          v27 = v47;
          v50 = v48;
          v51 = *((_QWORD *)&v49 + 1);
          v52[0] = WORD4(v30);
          v44 = *((_QWORD *)&v31 + 1);
          if ( !v57 )
            wil::details::in1diag3::FailFastImmediate_Unexpected(0LL);
          v25 = &v50;
          if ( !(*(unsigned __int8 (__fastcall **)(wil::details::in1diag3 *, __int64 *, _QWORD *, __int64 *))(*(_QWORD *)v57 + 32LL))(
                  v57,
                  &v44,
                  v52,
                  &v51) )
          {
            if ( v57 )
              (*(void (__fastcall **)(wil::details::in1diag3 *))(*(_QWORD *)v57 + 24LL))(v57);
            v18 = 0;
            goto LABEL_27;
          }
          if ( (unsigned int)++v17 >= DWORD1(v30) )
            goto LABEL_14;
        }
      }
    }
    if ( v57 )
      (*(void (__fastcall **)(wil::details::in1diag3 *))(*(_QWORD *)v57 + 24LL))(v57);
    v18 = 1;
LABEL_27:
    if ( (_BYTE)v40 )
    {
      updated = wil_details_NtUpdateWnfStateData(v5, v37, (int)v38 - (int)v37, v16, v25, v28, 1u);
      if ( updated == -1073741823 )
      {
        ++v7;
        v18 = 0;
        goto LABEL_32;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData(v5, v37, v38 - (_DWORD)v37, v20, v26, 0, 0);
    }
    v5 = (const struct __WIL__WNF_STATE_NAME *)((char *)v5 + 8);
    v43 = v42;
LABEL_32:
    v21 = lpMem;
    lpMem = 0LL;
    if ( v21 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v21);
    }
    if ( v18 || v5 >= v6 || v7 >= 0x32 )
      return;
  }
  v23 = lpMem;
  lpMem = 0LL;
  if ( v23 )
  {
    v24 = GetProcessHeap();
    HeapFree(v24, 0, v23);
  }
}
