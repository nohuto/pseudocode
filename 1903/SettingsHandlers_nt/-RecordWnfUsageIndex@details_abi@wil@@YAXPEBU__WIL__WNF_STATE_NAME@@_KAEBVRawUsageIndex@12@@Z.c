/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x1800D47F4
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x1800D3E44 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     wistd::function_bool___cdecl(void___unsigned___int64_void___unsigned___int64_unsigned_int)_::function_bool___cdecl(void___unsigned___int64_void___unsigned___int64_unsigned_int)___lambda_8db0ce862824541f40dfb767113f1e28__void_ @ 0x18002BE18 (wistd--function_bool___cdecl(void___unsigned___int64_void___unsigned___int64_unsigned_int)_--fun.c)
 *     _alloca_probe @ 0x1800A0E10 (_alloca_probe.c)
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x1800D144C (--0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x1800D3390 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x1800D35E8 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x1800D4FD4 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?reset@?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAXPEAX@Z @ 0x1800D74A8 (-reset@-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAXPEAX@Z.c)
 *     ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z @ 0x1800D7844 (-wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAK.c)
 *     ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x1800D78CC (-wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1K.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  const struct __WIL__WNF_STATE_NAME *v5; // rdi
  const struct __WIL__WNF_STATE_NAME *v6; // r15
  unsigned __int64 v7; // rsi
  const struct __WIL__WNF_TYPE_ID *v8; // rdx
  const void *v9; // r8
  unsigned int v10; // ebx
  unsigned int v11; // eax
  __int64 v12; // rax
  char v13; // bl
  const struct __WIL__WNF_TYPE_ID *v14; // r9
  int updated; // eax
  const struct __WIL__WNF_TYPE_ID *v16; // r9
  void *v17; // [rsp+20h] [rbp-E0h]
  void *v18; // [rsp+20h] [rbp-E0h]
  unsigned int v19; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v20; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v23; // [rsp+60h] [rbp-A0h]
  _BYTE *v24; // [rsp+70h] [rbp-90h]
  _BYTE v25[24]; // [rsp+80h] [rbp-80h] BYREF
  void *v26; // [rsp+98h] [rbp-68h]
  __int64 v27; // [rsp+A0h] [rbp-60h]
  _BYTE v28[16]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v29; // [rsp+C0h] [rbp-40h]
  __int128 v30; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE *v31; // [rsp+E0h] [rbp-20h]
  _BYTE v32[128]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v33[4096]; // [rsp+170h] [rbp+70h] BYREF

  v29 = -2LL;
  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v7 = 0LL;
  v22 = 0LL;
  while ( 1 )
  {
    wil::details_abi::RawUsageIndex::RawUsageIndex(
      (__int64)v25,
      *(_WORD *)a3,
      *(_WORD *)(a3 + 2),
      *(_BYTE *)(a3 + 4),
      *(_WORD *)(a3 + 6),
      *(_BYTE *)(a3 + 8));
    v20 = 4096;
    v10 = wil_details_NtQueryWnfStateData(v5, v8, v9, &v19, v33, &v20);
    wil::details::NtStatusToHr((wil::details *)v10);
    if ( v10 )
    {
      v11 = 0;
      v20 = 0;
      v19 = 0;
    }
    else
    {
      v11 = v20;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v25, v33, v11, 0x1000uLL);
    if ( v28[9] )
      break;
    v21 = 0LL;
    *(_QWORD *)&v23 = &v21;
    *((_QWORD *)&v23 + 1) = &v22;
    v24 = v25;
    v30 = v23;
    v31 = v25;
    v12 = wistd::function_bool___cdecl_void___unsigned___int64_void___unsigned___int64_unsigned_int__::function_bool___cdecl_void___unsigned___int64_void___unsigned___int64_unsigned_int____lambda_8db0ce862824541f40dfb767113f1e28__void_(
            (__int64)v32,
            (__int64)&v30);
    v13 = wil::details_abi::RawUsageIndex::Iterate(a3, v12);
    if ( !v28[8] )
      goto LABEL_10;
    updated = wil_details_NtUpdateWnfStateData(v5, v26, (int)v27 - (int)v26, v14, v17, v19, 1u);
    if ( updated != -1073741823 )
    {
      if ( updated )
        wil_details_NtUpdateWnfStateData(v5, v26, v27 - (_DWORD)v26, v16, v18, 0, 0);
LABEL_10:
      v5 = (const struct __WIL__WNF_STATE_NAME *)((char *)v5 + 8);
      v22 = v21;
      goto LABEL_11;
    }
    ++v7;
    v13 = 0;
LABEL_11:
    wistd::unique_ptr<void,wil::process_heap_deleter>::reset(v28, 0LL);
    if ( v13 || v5 >= v6 || v7 >= 0x32 )
      return;
  }
  wistd::unique_ptr<void,wil::process_heap_deleter>::reset(v28, 0LL);
}
