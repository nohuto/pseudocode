/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x1800B26BC
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x1800B1CA8 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     wistd::function_bool___cdecl(void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int)_::function_bool___cdecl(void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int)___lambda_2f784ef15c303f2c8d3bec493a729414___ @ 0x180028568 (wistd--function_bool___cdecl(void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_uns.c)
 *     _alloca_probe @ 0x18007DA30 (_alloca_probe.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x18008C0CC (-MemoryFree@@YAXPEAX@Z.c)
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x1800AE494 (--0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x1800B135C (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x1800B1814 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x1800B303C (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z @ 0x1800B5648 (-wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAK.c)
 *     ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x1800B56C4 (-wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1K.c)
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
  _BYTE v23[24]; // [rsp+60h] [rbp-A0h] BYREF
  void *v24; // [rsp+78h] [rbp-88h]
  __int64 v25; // [rsp+80h] [rbp-80h]
  void *v26; // [rsp+90h] [rbp-70h]
  char v27; // [rsp+98h] [rbp-68h]
  char v28; // [rsp+99h] [rbp-67h]
  _QWORD v29[4]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v30[112]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v31[4096]; // [rsp+130h] [rbp+30h] BYREF

  v29[3] = -2LL;
  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v7 = 0LL;
  v22 = 0LL;
  while ( 1 )
  {
    wil::details_abi::RawUsageIndex::RawUsageIndex(
      (__int64)v23,
      *(_WORD *)a3,
      *(_WORD *)(a3 + 2),
      *(_BYTE *)(a3 + 4),
      *(_WORD *)(a3 + 6),
      *(_BYTE *)(a3 + 8));
    v20 = 4096;
    v10 = wil_details_NtQueryWnfStateData(v5, v8, v9, &v19, v31, &v20);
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
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v23, v31, v11, 0x1000uLL);
    if ( v28 )
      break;
    v21 = 0LL;
    v29[0] = &v21;
    v29[1] = &v22;
    v29[2] = v23;
    v12 = wistd::function_bool___cdecl_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int__::function_bool___cdecl_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int____lambda_2f784ef15c303f2c8d3bec493a729414___(
            (__int64)v30,
            (__int64)v29);
    v13 = wil::details_abi::RawUsageIndex::Iterate(a3, v12);
    if ( v27 )
    {
      updated = wil_details_NtUpdateWnfStateData(v5, v24, (int)v25 - (int)v24, v14, v17, v19, 1u);
      if ( updated == -1073741823 )
      {
        ++v7;
        v13 = 0;
        goto LABEL_11;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData(v5, v24, v25 - (_DWORD)v24, v16, v18, 0, 0);
    }
    v5 = (const struct __WIL__WNF_STATE_NAME *)((char *)v5 + 8);
    v22 = v21;
LABEL_11:
    if ( v26 )
      MemoryFree(v26);
    if ( v13 || v5 >= v6 || v7 >= 0x32 )
      return;
  }
  if ( v26 )
    MemoryFree(v26);
}
