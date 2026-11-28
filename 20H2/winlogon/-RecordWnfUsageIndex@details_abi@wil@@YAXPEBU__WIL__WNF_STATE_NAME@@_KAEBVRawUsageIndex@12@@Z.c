/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x14001E7E0
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x140021D24 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x1400172D0 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x140017300 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x140021BFC (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x140021D04 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x14002DB14 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x14003D970 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x14003D990 (_alloca_probe.c)
 *     ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x14005E3DC (-wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1K.c)
 */

void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  const struct __WIL__WNF_STATE_NAME *v4; // r12
  unsigned __int64 v5; // r15
  const struct __WIL__WNF_STATE_NAME *v7; // rsi
  __int16 v8; // cx
  char v9; // al
  FARPROC ProcAddress; // rax
  int v11; // edx
  unsigned int v12; // edi
  unsigned int v13; // eax
  const struct __WIL__WNF_TYPE_ID *v14; // r9
  char v15; // r14
  void *v16; // rdi
  HMODULE NtDllModuleHandle; // rax
  int updated; // eax
  const struct __WIL__WNF_TYPE_ID *v19; // r9
  HANDLE ProcessHeap; // rax
  void *v21; // rbx
  HANDLE v22; // rax
  _BYTE *v23; // [rsp+20h] [rbp-E0h]
  unsigned int v24[4]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v25[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v26; // [rsp+54h] [rbp-ACh]
  __int16 v27; // [rsp+56h] [rbp-AAh]
  char v28; // [rsp+58h] [rbp-A8h]
  __int64 Size; // [rsp+60h] [rbp-A0h]
  void *v30; // [rsp+68h] [rbp-98h]
  __int128 v31; // [rsp+70h] [rbp-90h]
  LPVOID lpMem; // [rsp+80h] [rbp-80h]
  __int16 v33; // [rsp+88h] [rbp-78h]
  char v34; // [rsp+8Ah] [rbp-76h]
  __int64 v35; // [rsp+90h] [rbp-70h] BYREF
  __int64 v36; // [rsp+98h] [rbp-68h] BYREF
  __int128 v37; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v38; // [rsp+B0h] [rbp-50h]
  _BYTE v39[8]; // [rsp+C0h] [rbp-40h] BYREF
  void **v40; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v41; // [rsp+D0h] [rbp-30h]
  _WORD *v42; // [rsp+E0h] [rbp-20h]
  void ***v43; // [rsp+130h] [rbp+30h]
  _BYTE v44[4096]; // [rsp+140h] [rbp+40h] BYREF

  v4 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v5 = 0LL;
  v36 = 0LL;
  v7 = this;
  while ( 1 )
  {
    v8 = *(_WORD *)(a3 + 6);
    v25[0] = *(_WORD *)a3;
    v25[1] = *(_WORD *)(a3 + 2);
    v26 = *(_BYTE *)(a3 + 4);
    v9 = *(_BYTE *)(a3 + 8);
    v28 = v9;
    v27 = v8;
    if ( v8 )
    {
      LOWORD(v37) = v8;
      BYTE2(v37) = v9;
      v38 = 0LL;
      DWORD1(v37) = 0;
      WORD4(v37) = 0;
      Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v37);
    }
    else
    {
      Size = 0LL;
    }
    ProcAddress = (FARPROC)g_wil_details_pfnNtQueryWnfStateData;
    v30 = 0LL;
    v31 = 0LL;
    lpMem = 0LL;
    v33 = 0;
    v34 = 0;
    if ( g_wil_details_pfnNtQueryWnfStateData
      || (NtDllModuleHandle = wil_details_GetNtDllModuleHandle(),
          ProcAddress = GetProcAddress(NtDllModuleHandle, "NtQueryWnfStateData"),
          (g_wil_details_pfnNtQueryWnfStateData = (int (*)(const struct __WIL__WNF_STATE_NAME *, const struct __WIL__WNF_TYPE_ID *, const void *, unsigned int *, void *, unsigned int *))ProcAddress) != 0LL) )
    {
      v23 = v44;
      v12 = ((__int64 (__fastcall *)(const struct __WIL__WNF_STATE_NAME *, _QWORD, _QWORD, unsigned int *))ProcAddress)(
              v7,
              0LL,
              0LL,
              &v24[1]);
    }
    else
    {
      v12 = -1073741511;
    }
    wil::details::NtStatusToHr((wil::details *)v12, v11);
    if ( v12 )
    {
      v13 = 0;
      v24[1] = 0;
    }
    else
    {
      v13 = 4096;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v25, v44, v13, 0x1000uLL);
    if ( HIBYTE(v33) )
      break;
    v35 = 0LL;
    *(_QWORD *)&v37 = &v35;
    v40 = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    *((_QWORD *)&v37 + 1) = &v36;
    *(_QWORD *)&v38 = v25;
    v42 = v25;
    v43 = &v40;
    v41 = v37;
    v15 = wil::details_abi::RawUsageIndex::Iterate(a3, (__int64)v39);
    if ( (_BYTE)v33 )
    {
      updated = wil_details_NtUpdateWnfStateData(v7, v30, (int)v31 - (int)v30, v14, v23, v24[1], 1u);
      if ( updated == -1073741823 )
      {
        ++v5;
        v15 = 0;
        goto LABEL_11;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData(v7, v30, v31 - (_DWORD)v30, v19, v23, 0, 0);
    }
    v7 = (const struct __WIL__WNF_STATE_NAME *)((char *)v7 + 8);
    v36 = v35;
LABEL_11:
    v16 = lpMem;
    lpMem = 0LL;
    if ( v16 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v16);
    }
    if ( v15 || v7 >= v4 || v5 >= 0x32 )
      return;
  }
  v21 = lpMem;
  lpMem = 0LL;
  if ( v21 )
  {
    v22 = GetProcessHeap();
    HeapFree(v22, 0, v21);
  }
}
