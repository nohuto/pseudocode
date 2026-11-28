/*
 * XREFs of ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x1800019A0
 * Callers:
 *     _lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_ @ 0x1800016B0 (_lambda_d51448ba32f8ef42e59400edd4566183_--_lambda_invoker_cdecl_.c)
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180001E50 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x1800189B8 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x180001788 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x18000C6F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18000D610 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x18000D630 (_alloca_probe.c)
 *     ??1?$function@$$A6A_NPEAX_K01I@Z@wistd@@QEAA@XZ @ 0x180014A38 (--1-$function@$$A6A_NPEAX_K01I@Z@wistd@@QEAA@XZ.c)
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180018E9C (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x18001D9D0 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x18001DA90 (-wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1K.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall wil::details_abi::UsageIndexes::Record(
        wil::details_abi::UsageIndexes *this,
        __int64 a2,
        __int64 a3,
        const struct __WIL__WNF_TYPE_ID *a4)
{
  const struct __WIL__WNF_STATE_NAME *v5; // r13
  char v6; // r8
  unsigned int v7; // r9d
  char v8; // dl
  __int16 v9; // cx
  __int64 v10; // rax
  FARPROC ProcAddress; // rax
  unsigned int v12; // ebx
  unsigned int v13; // eax
  unsigned __int64 v14; // rbx
  void *v15; // rdi
  char v16; // cl
  char *v17; // rbx
  char v18; // cl
  char v19; // cl
  unsigned __int64 v20; // r14
  char *v21; // rdi
  int v22; // r14d
  unsigned __int64 v23; // r15
  char *v24; // rdi
  unsigned __int16 v25; // ax
  __int64 v26; // rcx
  char *v27; // rax
  char v28; // di
  unsigned __int64 v29; // r15
  void *v30; // rbx
  HMODULE NtDllModuleHandle; // rax
  HANDLE ProcessHeap; // rax
  int updated; // eax
  HANDLE v34; // rax
  void *v35; // rbx
  HANDLE v36; // rax
  __int16 *v37; // [rsp+20h] [rbp-E0h]
  unsigned __int16 Destination[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v39; // [rsp+44h] [rbp-BCh] BYREF
  __int128 v40; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v41; // [rsp+58h] [rbp-A8h]
  char *v42; // [rsp+68h] [rbp-98h]
  unsigned int v43[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v44; // [rsp+80h] [rbp-80h] BYREF
  __int16 v45; // [rsp+82h] [rbp-7Eh]
  char v46; // [rsp+84h] [rbp-7Ch]
  __int16 v47; // [rsp+86h] [rbp-7Ah]
  char v48; // [rsp+88h] [rbp-78h]
  __int64 v49; // [rsp+90h] [rbp-70h]
  void *v50; // [rsp+98h] [rbp-68h]
  __int128 v51; // [rsp+A0h] [rbp-60h]
  LPVOID lpMem; // [rsp+B0h] [rbp-50h]
  __int16 v53; // [rsp+B8h] [rbp-48h]
  char v54; // [rsp+BAh] [rbp-46h]
  int v55; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v56; // [rsp+C8h] [rbp-38h]
  __int64 v57; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v58; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v59; // [rsp+E0h] [rbp-20h] BYREF
  char *v60; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v61; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v62[2]; // [rsp+F8h] [rbp-8h] BYREF
  char v63[8]; // [rsp+108h] [rbp+8h] BYREF
  void **v64; // [rsp+110h] [rbp+10h] BYREF
  __int128 v65; // [rsp+118h] [rbp+18h]
  unsigned __int16 *v66; // [rsp+128h] [rbp+28h]
  void ***v67; // [rsp+178h] [rbp+78h]
  __int64 v68; // [rsp+180h] [rbp+80h] BYREF
  __int64 v69; // [rsp+188h] [rbp+88h] BYREF
  __int128 v70; // [rsp+190h] [rbp+90h]
  __int64 v71; // [rsp+1A0h] [rbp+A0h]
  __int64 v72; // [rsp+1A8h] [rbp+A8h]
  __int64 v73; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v74; // [rsp+1B8h] [rbp+B8h]
  __int64 v75; // [rsp+1C0h] [rbp+C0h]
  char v76; // [rsp+1C8h] [rbp+C8h] BYREF
  __int16 v77; // [rsp+1D0h] [rbp+D0h] BYREF
  unsigned __int16 v78; // [rsp+1D2h] [rbp+D2h]
  __int16 v79; // [rsp+1D4h] [rbp+D4h]
  __int16 v80; // [rsp+1D6h] [rbp+D6h]
  char v81; // [rsp+1D8h] [rbp+D8h]
  char v82; // [rsp+1D9h] [rbp+D9h]
  char v83; // [rsp+1DAh] [rbp+DAh] BYREF
  __int64 v84; // [rsp+11D0h] [rbp+10D0h] BYREF

  v62[1] = -2LL;
  if ( !*((_BYTE *)this + 56) )
    goto LABEL_47;
  v73 = 0x418A073AA3BC1C75LL;
  v74 = 0x418A073AA3BC2475LL;
  v75 = 0x418A073AA3BC2C75LL;
  v5 = (const struct __WIL__WNF_STATE_NAME *)&v73;
  v56 = 0LL;
  v58 = 0LL;
  while ( 1 )
  {
    v6 = *((_BYTE *)this + 8);
    v7 = *((unsigned __int16 *)this + 3);
    v8 = *((_BYTE *)this + 4);
    v9 = *((_WORD *)this + 1);
    v44 = *(_WORD *)this;
    v45 = v9;
    v46 = v8;
    v47 = v7;
    v48 = v6;
    if ( (_WORD)v7 )
    {
      v10 = v7;
      if ( v6 == 1 )
      {
        v10 = v7 + 2LL;
      }
      else if ( v6 == 2 )
      {
        v10 = v7 + 4LL;
      }
      v49 = v10;
    }
    else
    {
      v49 = 0LL;
    }
    v50 = 0LL;
    v51 = 0LL;
    lpMem = 0LL;
    v53 = 0;
    v54 = 0;
    LODWORD(v42) = 4096;
    ProcAddress = (FARPROC)g_wil_details_pfnNtQueryWnfStateData;
    if ( g_wil_details_pfnNtQueryWnfStateData
      || (NtDllModuleHandle = wil_details_GetNtDllModuleHandle(),
          ProcAddress = GetProcAddress(NtDllModuleHandle, "NtQueryWnfStateData"),
          (g_wil_details_pfnNtQueryWnfStateData = (int (*)(const struct __WIL__WNF_STATE_NAME *, const struct __WIL__WNF_TYPE_ID *, const void *, unsigned int *, void *, unsigned int *))ProcAddress) != 0LL) )
    {
      v37 = &v77;
      v12 = ((__int64 (__fastcall *)(const struct __WIL__WNF_STATE_NAME *, _QWORD, _QWORD, unsigned int *))ProcAddress)(
              v5,
              0LL,
              0LL,
              v43);
    }
    else
    {
      v12 = -1073741511;
    }
    wil::details::NtStatusToHr((wil::details *)v12);
    if ( v12 )
    {
      v13 = 0;
      LODWORD(v42) = 0;
      v43[0] = 0;
    }
    else
    {
      v13 = (unsigned int)v42;
    }
    v14 = v13;
    v15 = lpMem;
    lpMem = 0LL;
    if ( v15 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v15);
    }
    v50 = &v77;
    *(_QWORD *)&v51 = (char *)&v77 + v14;
    *((_QWORD *)&v51 + 1) = &v84;
    v16 = 0;
    HIBYTE(v53) = 0;
    if ( v14 < 0xA )
      goto LABEL_57;
    if ( v77 || v78 > v44 )
      v16 = 1;
    HIBYTE(v53) = v16;
    if ( v77 || v78 != v44 || v79 != v45 || v81 != v46 || v80 != v47 || v82 != v48 )
    {
LABEL_57:
      v77 = 0;
      v78 = v44;
      v79 = v45;
      v81 = v46;
      v80 = v47;
      v82 = v48;
      *(_QWORD *)&v51 = &v83;
    }
    if ( v16 )
      break;
    v57 = 0LL;
    *(_QWORD *)&v40 = &v57;
    *((_QWORD *)&v40 + 1) = &v58;
    *(_QWORD *)&v41 = &v44;
    v64 = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v65 = v40;
    v66 = &v44;
    v67 = &v64;
    v42 = v63;
    v17 = (char *)(*((_QWORD *)this + 3) + 10LL);
    v18 = *((_BYTE *)this + 4);
    LOWORD(v40) = *((_WORD *)this + 1);
    BYTE2(v40) = v18;
    DWORD1(v40) = 0;
    WORD4(v40) = 0;
    v41 = 0LL;
    v19 = *((_BYTE *)this + 8);
    LOWORD(v68) = *((_WORD *)this + 3);
    BYTE2(v68) = v19;
    HIDWORD(v68) = 0;
    LOWORD(v69) = 0;
    v70 = 0LL;
    do
    {
LABEL_25:
      v20 = *((_QWORD *)this + 4);
      v21 = v17;
      if ( BYTE2(v40) == 1 )
      {
        v21 = v17 + 2;
        if ( (unsigned __int64)(v17 + 2) > v20 )
          goto LABEL_39;
        *(_QWORD *)&v41 = v17;
        memcpy_s(Destination, 2uLL, v17, 2uLL);
        DWORD1(v40) = Destination[0];
      }
      else if ( BYTE2(v40) == 2 )
      {
        v21 = v17 + 4;
        if ( (unsigned __int64)(v17 + 4) > v20 )
          goto LABEL_39;
        *(_QWORD *)&v41 = v17;
        memcpy_s((char *)&v40 + 4, 4uLL, v17, 4uLL);
      }
      WORD4(v40) = v40;
      if ( !(_WORD)v40 )
      {
        if ( (unsigned __int64)(v21 + 2) > v20 )
        {
LABEL_39:
          if ( v67 )
            ((void (__fastcall *)(void ***))(*v67)[3])(v67);
          v28 = 1;
          goto LABEL_42;
        }
        memcpy_s((char *)&v40 + 8, 2uLL, v21, 2uLL);
        v21 += 2;
      }
      v17 = &v21[WORD4(v40)];
      if ( (unsigned __int64)v17 > v20 )
        goto LABEL_39;
      *((_QWORD *)&v41 + 1) = v21;
      v22 = 0;
    }
    while ( !DWORD1(v40) );
    while ( 1 )
    {
      v23 = *((_QWORD *)this + 4);
      v24 = v17;
      if ( BYTE2(v68) == 1 )
      {
        v24 = v17 + 2;
        if ( (unsigned __int64)(v17 + 2) > v23 )
          goto LABEL_25;
        *(_QWORD *)&v70 = v17;
        memcpy_s(&v39, 2uLL, v17, 2uLL);
        HIDWORD(v68) = v39;
      }
      else if ( BYTE2(v68) == 2 )
      {
        v24 = v17 + 4;
        if ( (unsigned __int64)(v17 + 4) > v23 )
          goto LABEL_25;
        *(_QWORD *)&v70 = v17;
        memcpy_s((char *)&v68 + 4, 4uLL, v17, 4uLL);
      }
      v25 = v68;
      LOWORD(v69) = v68;
      if ( !(_WORD)v68 )
      {
        if ( (unsigned __int64)(v24 + 2) > v23 )
          goto LABEL_25;
        memcpy_s(&v69, 2uLL, v24, 2uLL);
        v24 += 2;
        v25 = v69;
      }
      v26 = v25;
      v27 = &v24[v25];
      if ( (unsigned __int64)v27 > v23 )
        goto LABEL_25;
      *((_QWORD *)&v70 + 1) = v24;
      v17 = v27;
      v55 = HIDWORD(v68);
      v59 = v26;
      v60 = v24;
      v61 = WORD4(v40);
      v62[0] = *((_QWORD *)&v41 + 1);
      if ( !v67 )
        __fastfail(7u);
      v37 = (__int16 *)&v59;
      if ( !((unsigned __int8 (__fastcall *)(void ***, _QWORD *, __int64 *, char **))(*v67)[4])(v67, v62, &v61, &v60) )
        break;
      if ( (unsigned int)++v22 >= DWORD1(v40) )
        goto LABEL_25;
    }
    wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(v63);
    v28 = 0;
LABEL_42:
    if ( (_BYTE)v53 )
    {
      updated = wil_details_NtUpdateWnfStateData(v5, v50, (int)v51 - (int)v50, a4, v37, v43[0], 1u);
      if ( updated == -1073741823 )
      {
        v29 = ++v56;
        v28 = 0;
        goto LABEL_44;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData(v5, v50, v51 - (_DWORD)v50, a4, v37, 0, 0);
    }
    v5 = (const struct __WIL__WNF_STATE_NAME *)((char *)v5 + 8);
    v58 = v57;
    v29 = v56;
LABEL_44:
    v30 = lpMem;
    lpMem = 0LL;
    if ( v30 )
    {
      v34 = GetProcessHeap();
      HeapFree(v34, 0, v30);
    }
    if ( v28 || v5 >= (const struct __WIL__WNF_STATE_NAME *)&v76 || v29 >= 0x32 )
      goto LABEL_47;
  }
  v35 = lpMem;
  lpMem = 0LL;
  if ( v35 )
  {
    v36 = GetProcessHeap();
    HeapFree(v36, 0, v35);
  }
LABEL_47:
  if ( *((_BYTE *)this + 120) )
  {
    v73 = 0x418A073AA3BC3475LL;
    v74 = 0x418A073AA3BC3C75LL;
    v75 = 0x418A073AA3BC4475LL;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)&v73,
      (const struct __WIL__WNF_STATE_NAME *)3,
      (unsigned __int64)this + 64,
      a4);
  }
  if ( *((_BYTE *)this + 184) )
  {
    v68 = 0x418A073AA3BC4C75LL;
    v69 = 0x418A073AA3BC5475LL;
    *(_QWORD *)&v70 = 0x418A073AA3BC5C75LL;
    *((_QWORD *)&v70 + 1) = 0x418A073AA3BC6475LL;
    v71 = 0x418A073AA3BC6C75LL;
    v72 = 0x418A073AA3BC7475LL;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)&v68,
      (const struct __WIL__WNF_STATE_NAME *)6,
      (unsigned __int64)this + 128,
      a4);
  }
}
