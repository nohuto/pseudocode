/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x1400178E0
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x140016F44 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1400054B0 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x140017080 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x1400170A0 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x140018130 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x14001C604 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x140030C10 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x140039A70 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x140039A90 (_alloca_probe.c)
 *     ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x140058A24 (-wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1K.c)
 */

void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  const struct __WIL__WNF_STATE_NAME *v4; // r15
  unsigned __int64 v5; // r14
  const struct __WIL__WNF_STATE_NAME *v7; // rsi
  __int16 v8; // cx
  char v9; // al
  FARPROC ProcAddress; // rax
  unsigned int v11; // edi
  unsigned int v12; // eax
  char v13; // di
  const struct __WIL__WNF_TYPE_ID *v14; // r9
  void *v15; // rcx
  HMODULE NtDllModuleHandle; // rax
  int updated; // eax
  const struct __WIL__WNF_TYPE_ID *v18; // r9
  void *v19; // rcx
  _WORD *v20; // [rsp+20h] [rbp-E0h]
  unsigned int v21[4]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v22[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v23; // [rsp+54h] [rbp-ACh]
  __int16 v24; // [rsp+56h] [rbp-AAh]
  char v25; // [rsp+58h] [rbp-A8h]
  unsigned __int64 Size; // [rsp+60h] [rbp-A0h]
  void *v27; // [rsp+68h] [rbp-98h]
  __int128 v28; // [rsp+70h] [rbp-90h]
  void *v29; // [rsp+80h] [rbp-80h]
  __int16 v30; // [rsp+88h] [rbp-78h]
  char v31; // [rsp+8Ah] [rbp-76h]
  __int64 v32; // [rsp+90h] [rbp-70h] BYREF
  __int64 v33; // [rsp+98h] [rbp-68h] BYREF
  __int128 v34; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v35; // [rsp+B0h] [rbp-50h]
  _BYTE v36[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 (__fastcall **v37)(); // [rsp+C8h] [rbp-38h] BYREF
  __int128 v38; // [rsp+D0h] [rbp-30h]
  _WORD *v39; // [rsp+E0h] [rbp-20h]
  __int64 (__fastcall ***v40)(); // [rsp+130h] [rbp+30h]
  _WORD v41[2048]; // [rsp+140h] [rbp+40h] BYREF

  v4 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v5 = 0LL;
  v33 = 0LL;
  v7 = this;
  while ( 1 )
  {
    v8 = *(_WORD *)(a3 + 6);
    v22[0] = *(_WORD *)a3;
    v22[1] = *(_WORD *)(a3 + 2);
    v23 = *(_BYTE *)(a3 + 4);
    v9 = *(_BYTE *)(a3 + 8);
    v25 = v9;
    v24 = v8;
    if ( v8 )
    {
      LOWORD(v34) = v8;
      BYTE2(v34) = v9;
      v35 = 0LL;
      DWORD1(v34) = 0;
      WORD4(v34) = 0;
      Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v34);
    }
    else
    {
      Size = 0LL;
    }
    ProcAddress = (FARPROC)g_wil_details_pfnNtQueryWnfStateData;
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0;
    v31 = 0;
    if ( g_wil_details_pfnNtQueryWnfStateData
      || (NtDllModuleHandle = wil_details_GetNtDllModuleHandle(),
          ProcAddress = GetProcAddress(NtDllModuleHandle, "NtQueryWnfStateData"),
          (g_wil_details_pfnNtQueryWnfStateData = (int (*)(const struct __WIL__WNF_STATE_NAME *, const struct __WIL__WNF_TYPE_ID *, const void *, unsigned int *, void *, unsigned int *))ProcAddress) != 0LL) )
    {
      v20 = v41;
      v11 = ((__int64 (__fastcall *)(const struct __WIL__WNF_STATE_NAME *, _QWORD, _QWORD, unsigned int *))ProcAddress)(
              v7,
              0LL,
              0LL,
              &v21[1]);
    }
    else
    {
      v11 = -1073741511;
    }
    wil::details::NtStatusToHr((wil::details *)v11);
    if ( v11 )
    {
      v12 = 0;
      v21[1] = 0;
    }
    else
    {
      v12 = 4096;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v22, v41, v12, (const char *)0x1000);
    if ( HIBYTE(v30) )
      break;
    v32 = 0LL;
    *(_QWORD *)&v34 = &v32;
    v37 = off_14008C068;
    *((_QWORD *)&v34 + 1) = &v33;
    *(_QWORD *)&v35 = v22;
    v39 = v22;
    v40 = &v37;
    v38 = v34;
    v13 = wil::details_abi::RawUsageIndex::Iterate(a3, v36);
    if ( (_BYTE)v30 )
    {
      updated = wil_details_NtUpdateWnfStateData(v7, v27, (int)v28 - (int)v27, v14, v20, v21[1], 1u);
      if ( updated == -1073741823 )
      {
        ++v5;
        v13 = 0;
        goto LABEL_11;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData(v7, v27, v28 - (_DWORD)v27, v18, v20, 0, 0);
    }
    v7 = (const struct __WIL__WNF_STATE_NAME *)((char *)v7 + 8);
    v33 = v32;
LABEL_11:
    v15 = v29;
    v29 = 0LL;
    if ( v15 )
      MemoryFree(v15);
    if ( v13 || v7 >= v4 || v5 >= 0x32 )
      return;
  }
  v19 = v29;
  v29 = 0LL;
  if ( v19 )
    MemoryFree(v19);
}
