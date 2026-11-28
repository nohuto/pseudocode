/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180053A50
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x1800AC898 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x180039B60 (-wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1K.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x18003A62C (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x1800537E4 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x18007B444 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x1800A4C00 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800B01BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x1800B5F64 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012BE70 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  const struct __WIL__WNF_STATE_NAME *v5; // rbx
  const struct __WIL__WNF_STATE_NAME *v6; // r15
  unsigned __int64 v7; // r14
  char v8; // r9
  __int16 v9; // r8
  char v10; // dl
  __int16 v11; // cx
  FARPROC ProcAddress; // rax
  int v13; // edx
  unsigned int v14; // edi
  unsigned int v15; // eax
  void *v16; // rdx
  void *v17; // rdx
  char v18; // di
  const struct __WIL__WNF_TYPE_ID *v19; // r9
  DirectUI *v20; // rcx
  int updated; // eax
  const struct __WIL__WNF_TYPE_ID *v22; // r9
  HMODULE NtDllModuleHandle; // rax
  DirectUI *v24; // rcx
  _BYTE *v25; // [rsp+20h] [rbp-E0h]
  __int128 v26; // [rsp+40h] [rbp-C0h]
  __int16 v27; // [rsp+60h] [rbp-A0h] BYREF
  char v28; // [rsp+62h] [rbp-9Eh]
  int v29; // [rsp+64h] [rbp-9Ch]
  __int16 v30; // [rsp+68h] [rbp-98h]
  __int128 v31; // [rsp+70h] [rbp-90h]
  _BYTE v32[8]; // [rsp+80h] [rbp-80h] BYREF
  void **v33; // [rsp+88h] [rbp-78h] BYREF
  __int128 v34; // [rsp+90h] [rbp-70h]
  _WORD *v35; // [rsp+A0h] [rbp-60h]
  void ***v36; // [rsp+F0h] [rbp-10h]
  unsigned int v37; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int64 v38; // [rsp+100h] [rbp+0h]
  _WORD v39[2]; // [rsp+110h] [rbp+10h] BYREF
  char v40; // [rsp+114h] [rbp+14h]
  __int16 v41; // [rsp+116h] [rbp+16h]
  char v42; // [rsp+118h] [rbp+18h]
  unsigned __int64 Size; // [rsp+120h] [rbp+20h]
  void *v44; // [rsp+128h] [rbp+28h]
  __int128 v45; // [rsp+130h] [rbp+30h]
  DirectUI *v46; // [rsp+140h] [rbp+40h]
  __int16 v47; // [rsp+148h] [rbp+48h]
  char v48; // [rsp+14Ah] [rbp+4Ah]
  __int64 v49; // [rsp+150h] [rbp+50h] BYREF
  __int64 v50; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v51[4096]; // [rsp+160h] [rbp+60h] BYREF

  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v7 = 0LL;
  v50 = 0LL;
  while ( 1 )
  {
    v8 = *(_BYTE *)(a3 + 8);
    v9 = *(_WORD *)(a3 + 6);
    v10 = *(_BYTE *)(a3 + 4);
    v11 = *(_WORD *)(a3 + 2);
    v39[0] = *(_WORD *)a3;
    v39[1] = v11;
    v40 = v10;
    v41 = v9;
    v42 = v8;
    if ( v9 )
    {
      v27 = v9;
      v28 = v8;
      v29 = 0;
      v30 = 0;
      v31 = 0LL;
      Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v27);
    }
    else
    {
      Size = 0LL;
    }
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0;
    v48 = 0;
    LODWORD(v38) = 4096;
    ProcAddress = (FARPROC)g_wil_details_pfnNtQueryWnfStateData;
    if ( g_wil_details_pfnNtQueryWnfStateData
      || (NtDllModuleHandle = wil_details_GetNtDllModuleHandle(),
          ProcAddress = GetProcAddress(NtDllModuleHandle, "NtQueryWnfStateData"),
          (g_wil_details_pfnNtQueryWnfStateData = (int (*)(const struct __WIL__WNF_STATE_NAME *, const struct __WIL__WNF_TYPE_ID *, const void *, unsigned int *, void *, unsigned int *))ProcAddress) != 0LL) )
    {
      v25 = v51;
      v14 = ((__int64 (__fastcall *)(const struct __WIL__WNF_STATE_NAME *, _QWORD, _QWORD, unsigned int *))ProcAddress)(
              v5,
              0LL,
              0LL,
              &v37);
    }
    else
    {
      v14 = -1073741511;
    }
    wil::details::NtStatusToHr((wil::details *)v14, v13);
    if ( v14 )
    {
      v15 = 0;
      LODWORD(v38) = 0;
      v37 = 0;
    }
    else
    {
      v15 = v38;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v39, v51, v15, 0x1000uLL);
    if ( HIBYTE(v47) )
      break;
    v49 = 0LL;
    *(_QWORD *)&v26 = &v49;
    *((_QWORD *)&v26 + 1) = &v50;
    v33 = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v34 = v26;
    v35 = v39;
    v36 = &v33;
    v18 = wil::details_abi::RawUsageIndex::Iterate(a3, (__int64)v32);
    if ( (_BYTE)v47 )
    {
      updated = wil_details_NtUpdateWnfStateData(v5, v44, (int)v45 - (int)v44, v19, v25, v37, 1u);
      if ( updated == -1073741823 )
      {
        ++v7;
        v18 = 0;
        goto LABEL_11;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData(v5, v44, v45 - (_DWORD)v44, v22, v25, 0, 0);
    }
    v5 = (const struct __WIL__WNF_STATE_NAME *)((char *)v5 + 8);
    v50 = v49;
LABEL_11:
    v20 = v46;
    v46 = 0LL;
    if ( v20 )
      DirectUI::HFree(v20, v17);
    if ( v18 || v5 >= v6 || v7 >= 0x32 )
      return;
  }
  v24 = v46;
  v46 = 0LL;
  if ( v24 )
    DirectUI::HFree(v24, v16);
}
