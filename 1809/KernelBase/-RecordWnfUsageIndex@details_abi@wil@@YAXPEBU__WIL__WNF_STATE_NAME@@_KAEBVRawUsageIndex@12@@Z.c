/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x18008E65C
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x18008DF08 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x18008C774 (--0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x18008D77C (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x18008E968 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z @ 0x18008F900 (-wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAK.c)
 *     ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x18008F980 (-wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1K.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x180091840 (-MemoryFree@@YAXPEAX@Z.c)
 *     __chkstk_1 @ 0x180094C23 (__chkstk_1.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x1800C30D4 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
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
  int v11; // edx
  unsigned int v12; // eax
  char v13; // bl
  const struct __WIL__WNF_TYPE_ID *v14; // r9
  int updated; // eax
  const struct __WIL__WNF_TYPE_ID *v16; // r9
  void *v17; // [rsp+20h] [rbp-E0h]
  void *v18; // [rsp+20h] [rbp-E0h]
  __int128 v19; // [rsp+40h] [rbp-C0h]
  __int64 (__fastcall **v20)(); // [rsp+58h] [rbp-A8h] BYREF
  __int128 v21; // [rsp+60h] [rbp-A0h]
  _BYTE *v22; // [rsp+70h] [rbp-90h]
  __int64 (__fastcall ***v23)(); // [rsp+C0h] [rbp-40h]
  unsigned int v24; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v25; // [rsp+CCh] [rbp-34h] BYREF
  __int64 v26; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v27; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v28[24]; // [rsp+E0h] [rbp-20h] BYREF
  void *v29; // [rsp+F8h] [rbp-8h]
  __int64 v30; // [rsp+100h] [rbp+0h]
  void *v31; // [rsp+110h] [rbp+10h]
  char v32; // [rsp+118h] [rbp+18h]
  char v33; // [rsp+119h] [rbp+19h]
  _BYTE v34[4096]; // [rsp+120h] [rbp+20h] BYREF

  v4 = 0LL;
  v5 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v27 = 0LL;
  v7 = this;
  while ( 1 )
  {
    wil::details_abi::RawUsageIndex::RawUsageIndex(
      (__int64)v28,
      *(_WORD *)a3,
      *(_WORD *)(a3 + 2),
      *(_BYTE *)(a3 + 4),
      *(_WORD *)(a3 + 6),
      *(_BYTE *)(a3 + 8));
    v24 = 4096;
    v10 = wil_details_NtQueryWnfStateData(v7, v8, v9, &v25, v34, &v24);
    wil::details::NtStatusToHr((wil::details *)v10, v11);
    if ( v10 )
    {
      v12 = 0;
      v25 = 0;
      v24 = 0;
    }
    else
    {
      v12 = v24;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v28, v34, v12, 0x1000uLL);
    if ( v33 )
      break;
    v26 = 0LL;
    *(_QWORD *)&v19 = &v26;
    *((_QWORD *)&v19 + 1) = &v27;
    v20 = off_1801598C0;
    v23 = &v20;
    v21 = v19;
    v22 = v28;
    v13 = wil::details_abi::RawUsageIndex::Iterate(a3, (__int64)&v20);
    if ( v32 )
    {
      updated = wil_details_NtUpdateWnfStateData(v7, v29, (int)v30 - (int)v29, v14, v17, v25, 1u);
      if ( updated == -1073741823 )
      {
        ++v4;
        v13 = 0;
        goto LABEL_11;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData(v7, v29, v30 - (_DWORD)v29, v16, v18, 0, 0);
    }
    v7 = (const struct __WIL__WNF_STATE_NAME *)((char *)v7 + 8);
    v27 = v26;
LABEL_11:
    if ( v31 )
      MemoryFree(v31);
    if ( v13 || v7 >= v5 || v4 >= 0x32 )
      return;
  }
  if ( v31 )
    MemoryFree(v31);
}
