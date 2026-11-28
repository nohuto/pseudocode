/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x140009AC4
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x1400092F0 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x140006180 (_alloca_probe.c)
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x1400065D4 (--0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140007D40 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x1400086E0 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x140008E74 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x14000A650 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z @ 0x14000BCB0 (-wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAK.c)
 *     ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x14000BD2C (-wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1K.c)
 */

void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  unsigned __int64 v4; // rsi
  const struct __WIL__WNF_STATE_NAME *v5; // r15
  const struct __WIL__WNF_STATE_NAME *v7; // rdi
  const struct __WIL__WNF_TYPE_ID *v8; // rdx
  const void *v9; // r8
  unsigned int v10; // ebx
  unsigned int v11; // eax
  char v12; // bl
  const struct __WIL__WNF_TYPE_ID *v13; // r9
  int updated; // eax
  const struct __WIL__WNF_TYPE_ID *v15; // r9
  void *v16; // [rsp+20h] [rbp-E0h]
  void *v17; // [rsp+20h] [rbp-E0h]
  unsigned int v18; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v19; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v22; // [rsp+58h] [rbp-A8h]
  _BYTE *v23; // [rsp+68h] [rbp-98h]
  _BYTE v24[24]; // [rsp+70h] [rbp-90h] BYREF
  void *v25; // [rsp+88h] [rbp-78h]
  __int64 v26; // [rsp+90h] [rbp-70h]
  void *v27; // [rsp+A0h] [rbp-60h]
  char v28; // [rsp+A8h] [rbp-58h]
  char v29; // [rsp+A9h] [rbp-57h]
  __int64 (__fastcall **v30)(); // [rsp+B0h] [rbp-50h] BYREF
  __int128 v31; // [rsp+B8h] [rbp-48h]
  _BYTE *v32; // [rsp+C8h] [rbp-38h]
  __int64 (__fastcall ***v33)(); // [rsp+118h] [rbp+18h]
  _BYTE v34[4096]; // [rsp+120h] [rbp+20h] BYREF

  v4 = 0LL;
  v5 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v21 = 0LL;
  v7 = this;
  while ( 1 )
  {
    wil::details_abi::RawUsageIndex::RawUsageIndex(
      (__int64)v24,
      *(_WORD *)a3,
      *(_WORD *)(a3 + 2),
      *(_BYTE *)(a3 + 4),
      *(_WORD *)(a3 + 6),
      *(_BYTE *)(a3 + 8));
    v18 = 4096;
    v10 = wil_details_NtQueryWnfStateData(v7, v8, v9, &v19, v34, &v18);
    wil::details::NtStatusToHr((wil::details *)v10);
    if ( v10 )
    {
      v11 = 0;
      v19 = 0;
      v18 = 0;
    }
    else
    {
      v11 = v18;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v24, v34, v11, 0x1000uLL);
    if ( v29 )
      break;
    v20 = 0LL;
    *(_QWORD *)&v22 = &v20;
    *((_QWORD *)&v22 + 1) = &v21;
    v23 = v24;
    v30 = off_14006D1A0;
    v33 = &v30;
    v31 = v22;
    v32 = v24;
    v12 = wil::details_abi::RawUsageIndex::Iterate(a3, (__int64)&v30);
    if ( v28 )
    {
      updated = wil_details_NtUpdateWnfStateData(v7, v25, (int)v26 - (int)v25, v13, v16, v19, 1u);
      if ( updated == -1073741823 )
      {
        ++v4;
        v12 = 0;
        goto LABEL_11;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData(v7, v25, v26 - (_DWORD)v25, v15, v17, 0, 0);
    }
    v7 = (const struct __WIL__WNF_STATE_NAME *)((char *)v7 + 8);
    v21 = v20;
LABEL_11:
    if ( v27 )
      MemoryFree(v27);
    if ( v12 || v7 >= v5 || v4 >= 0x32 )
      return;
  }
  if ( v27 )
    MemoryFree(v27);
}
