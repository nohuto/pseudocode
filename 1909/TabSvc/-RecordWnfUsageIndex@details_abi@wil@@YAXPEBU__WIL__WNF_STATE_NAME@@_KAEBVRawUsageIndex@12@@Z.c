/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180001B90
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x180001720 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180001FD0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 * Callees:
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x18000194C (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x18000C420 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18000D0F0 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x18000D110 (_alloca_probe.c)
 *     ??1?$function@$$A6A_NPEAX_K01I@Z@wistd@@QEAA@XZ @ 0x1800139B4 (--1-$function@$$A6A_NPEAX_K01I@Z@wistd@@QEAA@XZ.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x180015174 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x18001B80C (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x18001B8BC (-wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1K.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int16 *a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  const struct __WIL__WNF_STATE_NAME *v5; // r13
  char v6; // r8
  unsigned __int16 v7; // r9
  char v8; // dl
  __int16 v9; // cx
  __int64 v10; // rax
  FARPROC ProcAddress; // rax
  unsigned int v12; // ebx
  const struct __WIL__WNF_TYPE_ID *v13; // r9
  unsigned int v14; // eax
  unsigned __int64 v15; // rbx
  void *v16; // rcx
  char v17; // cl
  char *v18; // rbx
  char v19; // cl
  char v20; // cl
  unsigned __int64 v21; // rsi
  char *v22; // rdi
  int v23; // esi
  unsigned __int64 v24; // r15
  char *v25; // rdi
  unsigned __int16 v26; // ax
  __int64 v27; // rcx
  char *v28; // rax
  char v29; // bl
  unsigned __int64 v30; // r15
  void *v31; // rcx
  HMODULE NtDllModuleHandle; // rax
  int updated; // eax
  const struct __WIL__WNF_TYPE_ID *v34; // r9
  void *v35; // rcx
  __int16 *v36; // [rsp+20h] [rbp-E0h]
  unsigned __int16 Destination[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v38; // [rsp+44h] [rbp-BCh] BYREF
  __int128 v39; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v40; // [rsp+58h] [rbp-A8h]
  char *v41; // [rsp+68h] [rbp-98h]
  unsigned int v42[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v43; // [rsp+80h] [rbp-80h] BYREF
  __int16 v44; // [rsp+82h] [rbp-7Eh]
  char v45; // [rsp+84h] [rbp-7Ch]
  unsigned __int16 v46; // [rsp+86h] [rbp-7Ah]
  char v47; // [rsp+88h] [rbp-78h]
  __int64 v48; // [rsp+90h] [rbp-70h]
  void *v49; // [rsp+98h] [rbp-68h]
  __int128 v50; // [rsp+A0h] [rbp-60h]
  void *v51; // [rsp+B0h] [rbp-50h]
  __int16 v52; // [rsp+B8h] [rbp-48h]
  char v53; // [rsp+BAh] [rbp-46h]
  unsigned __int16 v54; // [rsp+C0h] [rbp-40h]
  char v55; // [rsp+C2h] [rbp-3Eh]
  int v56; // [rsp+C4h] [rbp-3Ch] BYREF
  unsigned __int16 v57; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v58; // [rsp+D0h] [rbp-30h]
  int v59; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v60; // [rsp+E8h] [rbp-18h]
  __int64 v61; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v62; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v63; // [rsp+100h] [rbp+0h] BYREF
  char *v64; // [rsp+108h] [rbp+8h] BYREF
  __int64 v65; // [rsp+110h] [rbp+10h] BYREF
  __int64 v66; // [rsp+118h] [rbp+18h] BYREF
  const struct __WIL__WNF_STATE_NAME *v67; // [rsp+120h] [rbp+20h]
  __int64 v68; // [rsp+128h] [rbp+28h]
  char v69[8]; // [rsp+130h] [rbp+30h] BYREF
  __int64 (__fastcall **v70)(); // [rsp+138h] [rbp+38h] BYREF
  __int128 v71; // [rsp+140h] [rbp+40h]
  unsigned __int16 *v72; // [rsp+150h] [rbp+50h]
  __int64 (__fastcall ***v73)(); // [rsp+1A0h] [rbp+A0h]
  __int16 v74; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned __int16 v75; // [rsp+1B2h] [rbp+B2h]
  __int16 v76; // [rsp+1B4h] [rbp+B4h]
  unsigned __int16 v77; // [rsp+1B6h] [rbp+B6h]
  char v78; // [rsp+1B8h] [rbp+B8h]
  char v79; // [rsp+1B9h] [rbp+B9h]
  char v80; // [rsp+1BAh] [rbp+BAh] BYREF
  __int64 v81; // [rsp+11B0h] [rbp+10B0h] BYREF

  v68 = -2LL;
  v5 = this;
  v67 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v60 = 0LL;
  v62 = 0LL;
  while ( 1 )
  {
    v6 = *((_BYTE *)a3 + 8);
    v7 = a3[3];
    v8 = *((_BYTE *)a3 + 4);
    v9 = a3[1];
    v43 = *a3;
    v44 = v9;
    v45 = v8;
    v46 = v7;
    v47 = v6;
    if ( v7 )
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
      v48 = v10;
    }
    else
    {
      v48 = 0LL;
    }
    v49 = 0LL;
    v50 = 0LL;
    v51 = 0LL;
    v52 = 0;
    v53 = 0;
    LODWORD(v41) = 4096;
    ProcAddress = (FARPROC)g_wil_details_pfnNtQueryWnfStateData;
    if ( g_wil_details_pfnNtQueryWnfStateData
      || (NtDllModuleHandle = wil_details_GetNtDllModuleHandle(),
          ProcAddress = GetProcAddress(NtDllModuleHandle, "NtQueryWnfStateData"),
          (g_wil_details_pfnNtQueryWnfStateData = (int (*)(const struct __WIL__WNF_STATE_NAME *, const struct __WIL__WNF_TYPE_ID *, const void *, unsigned int *, void *, unsigned int *))ProcAddress) != 0LL) )
    {
      v36 = &v74;
      v12 = ((__int64 (__fastcall *)(const struct __WIL__WNF_STATE_NAME *, _QWORD, _QWORD, unsigned int *))ProcAddress)(
              v5,
              0LL,
              0LL,
              v42);
    }
    else
    {
      v12 = -1073741511;
    }
    wil::details::NtStatusToHr((wil::details *)v12);
    if ( v12 )
    {
      v14 = 0;
      LODWORD(v41) = 0;
      v42[0] = 0;
    }
    else
    {
      v14 = (unsigned int)v41;
    }
    v15 = v14;
    v16 = v51;
    v51 = 0LL;
    if ( v16 )
      MemoryFree(v16);
    v49 = &v74;
    *(_QWORD *)&v50 = (char *)&v74 + v15;
    *((_QWORD *)&v50 + 1) = &v81;
    v17 = 0;
    HIBYTE(v52) = 0;
    if ( v15 < 0xA )
      goto LABEL_53;
    if ( v74 || v75 > v43 )
      v17 = 1;
    HIBYTE(v52) = v17;
    if ( v74 || v75 != v43 || v76 != v44 || v78 != v45 || v77 != v46 || v79 != v47 )
    {
LABEL_53:
      v74 = 0;
      v75 = v43;
      v76 = v44;
      v78 = v45;
      v77 = v46;
      v79 = v47;
      *(_QWORD *)&v50 = &v80;
    }
    if ( v17 )
      break;
    v61 = 0LL;
    *(_QWORD *)&v39 = &v61;
    *((_QWORD *)&v39 + 1) = &v62;
    *(_QWORD *)&v40 = &v43;
    v70 = off_18002B0A8;
    v71 = v39;
    v72 = &v43;
    v73 = &v70;
    v41 = v69;
    v18 = (char *)(*((_QWORD *)a3 + 3) + 10LL);
    v19 = *((_BYTE *)a3 + 4);
    LOWORD(v39) = a3[1];
    BYTE2(v39) = v19;
    DWORD1(v39) = 0;
    WORD4(v39) = 0;
    v40 = 0LL;
    v20 = *((_BYTE *)a3 + 8);
    v54 = a3[3];
    v55 = v20;
    v56 = 0;
    v57 = 0;
    v58 = 0LL;
    do
    {
LABEL_24:
      v21 = *((_QWORD *)a3 + 4);
      v22 = v18;
      if ( BYTE2(v39) == 1 )
      {
        v22 = v18 + 2;
        if ( (unsigned __int64)(v18 + 2) > v21 )
          goto LABEL_38;
        *(_QWORD *)&v40 = v18;
        memcpy_s(Destination, 2uLL, v18, 2uLL);
        DWORD1(v39) = Destination[0];
      }
      else if ( BYTE2(v39) == 2 )
      {
        v22 = v18 + 4;
        if ( (unsigned __int64)(v18 + 4) > v21 )
          goto LABEL_38;
        *(_QWORD *)&v40 = v18;
        memcpy_s((char *)&v39 + 4, 4uLL, v18, 4uLL);
      }
      WORD4(v39) = v39;
      if ( !(_WORD)v39 )
      {
        if ( (unsigned __int64)(v22 + 2) > v21 )
        {
LABEL_38:
          if ( v73 )
            ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v73)[3])(v73);
          v29 = 1;
          goto LABEL_41;
        }
        memcpy_s((char *)&v39 + 8, 2uLL, v22, 2uLL);
        v22 += 2;
      }
      v18 = &v22[WORD4(v39)];
      if ( (unsigned __int64)v18 > v21 )
        goto LABEL_38;
      *((_QWORD *)&v40 + 1) = v22;
      v23 = 0;
    }
    while ( !DWORD1(v39) );
    while ( 1 )
    {
      v24 = *((_QWORD *)a3 + 4);
      v25 = v18;
      if ( v55 == 1 )
      {
        v25 = v18 + 2;
        if ( (unsigned __int64)(v18 + 2) > v24 )
          goto LABEL_24;
        *(_QWORD *)&v58 = v18;
        memcpy_s(&v38, 2uLL, v18, 2uLL);
        v56 = v38;
      }
      else if ( v55 == 2 )
      {
        v25 = v18 + 4;
        if ( (unsigned __int64)(v18 + 4) > v24 )
          goto LABEL_24;
        *(_QWORD *)&v58 = v18;
        memcpy_s(&v56, 4uLL, v18, 4uLL);
      }
      v26 = v54;
      v57 = v54;
      if ( !v54 )
      {
        if ( (unsigned __int64)(v25 + 2) > v24 )
          goto LABEL_24;
        memcpy_s(&v57, 2uLL, v25, 2uLL);
        v25 += 2;
        v26 = v57;
      }
      v27 = v26;
      v28 = &v25[v26];
      if ( (unsigned __int64)v28 > v24 )
        goto LABEL_24;
      *((_QWORD *)&v58 + 1) = v25;
      v18 = v28;
      v59 = v56;
      v63 = v27;
      v64 = v25;
      v65 = WORD4(v39);
      v66 = *((_QWORD *)&v40 + 1);
      if ( !v73 )
        __fastfail(7u);
      v36 = (__int16 *)&v63;
      if ( !((unsigned __int8 (__fastcall *)(__int64 (__fastcall ***)(), __int64 *, __int64 *, char **))(*v73)[4])(
              v73,
              &v66,
              &v65,
              &v64) )
        break;
      if ( (unsigned int)++v23 >= DWORD1(v39) )
        goto LABEL_24;
    }
    wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(v69);
    v29 = 0;
LABEL_41:
    if ( (_BYTE)v52 )
    {
      updated = wil_details_NtUpdateWnfStateData(v5, v49, (int)v50 - (int)v49, v13, v36, v42[0], 1u);
      if ( updated == -1073741823 )
      {
        v30 = ++v60;
        v29 = 0;
        goto LABEL_43;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData(v5, v49, v50 - (_DWORD)v49, v34, v36, 0, 0);
    }
    v5 = (const struct __WIL__WNF_STATE_NAME *)((char *)v5 + 8);
    v62 = v61;
    v30 = v60;
LABEL_43:
    v31 = v51;
    v51 = 0LL;
    if ( v31 )
      MemoryFree(v31);
    if ( v29 || v5 >= v67 || v30 >= 0x32 )
      return;
  }
  v35 = v51;
  v51 = 0LL;
  if ( v35 )
    MemoryFree(v35);
}
