/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x18006CB8C
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x18006C8F4 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x1800606EC (--0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x18006CD78 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x18006D050 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x18006D160 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z @ 0x18006D2D0 (-wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAK.c)
 *     ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x18006D984 (-wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1K.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800A4270 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180118EF0 (_alloca_probe.c)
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
  wil::details *v10; // rbx
  int v11; // edx
  unsigned int v12; // eax
  void *v13; // rdx
  void *v14; // rdx
  char v15; // bl
  const struct __WIL__WNF_TYPE_ID *v16; // r9
  int updated; // eax
  const struct __WIL__WNF_TYPE_ID *v18; // r9
  DirectUI *v19; // rcx
  DirectUI *v20; // rcx
  void *v21; // [rsp+20h] [rbp-E0h]
  void *v22; // [rsp+20h] [rbp-E0h]
  __int128 v23; // [rsp+40h] [rbp-C0h]
  _BYTE v24[8]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 (__fastcall **v25)(); // [rsp+60h] [rbp-A0h] BYREF
  __int128 v26; // [rsp+68h] [rbp-98h]
  _BYTE *v27; // [rsp+78h] [rbp-88h]
  __int64 (__fastcall ***v28)(); // [rsp+C8h] [rbp-38h]
  unsigned int v29; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v30; // [rsp+D4h] [rbp-2Ch] BYREF
  __int64 v31; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v32; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v33[24]; // [rsp+F0h] [rbp-10h] BYREF
  void *v34; // [rsp+108h] [rbp+8h]
  __int64 v35; // [rsp+110h] [rbp+10h]
  DirectUI *v36; // [rsp+120h] [rbp+20h]
  char v37; // [rsp+128h] [rbp+28h]
  char v38; // [rsp+129h] [rbp+29h]
  _BYTE v39[4096]; // [rsp+130h] [rbp+30h] BYREF

  v4 = 0LL;
  v5 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v32 = 0LL;
  v7 = this;
  while ( 1 )
  {
    wil::details_abi::RawUsageIndex::RawUsageIndex(
      (__int64)v33,
      *(_WORD *)a3,
      *(_WORD *)(a3 + 2),
      *(_BYTE *)(a3 + 4),
      *(_WORD *)(a3 + 6),
      *(_BYTE *)(a3 + 8));
    v29 = 4096;
    v10 = (wil::details *)(unsigned int)wil_details_NtQueryWnfStateData(v7, v8, v9, &v30, v39, &v29);
    wil::details::NtStatusToHr(v10, v11);
    if ( (_DWORD)v10 )
    {
      v12 = 0;
      v30 = 0;
      v29 = 0;
    }
    else
    {
      v12 = v29;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v33, v39, v12, 0x1000uLL);
    if ( v38 )
      break;
    v31 = 0LL;
    *(_QWORD *)&v23 = &v31;
    *((_QWORD *)&v23 + 1) = &v32;
    v25 = off_180579A80;
    v28 = &v25;
    v26 = v23;
    v27 = v33;
    v15 = wil::details_abi::RawUsageIndex::Iterate(a3, v24);
    if ( v37 )
    {
      updated = wil_details_NtUpdateWnfStateData(v7, v34, (int)v35 - (int)v34, v16, v21, v30, 1u);
      if ( updated == -1073741823 )
      {
        ++v4;
        v15 = 0;
        goto LABEL_11;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData(v7, v34, v35 - (_DWORD)v34, v18, v22, 0, 0);
    }
    v7 = (const struct __WIL__WNF_STATE_NAME *)((char *)v7 + 8);
    v32 = v31;
LABEL_11:
    v19 = v36;
    v36 = 0LL;
    if ( v19 )
      DirectUI::HFree(v19, v14);
    if ( v15 || v7 >= v5 || v4 >= 0x32 )
      return;
  }
  v20 = v36;
  v36 = 0LL;
  if ( v20 )
    DirectUI::HFree(v20, v13);
}
