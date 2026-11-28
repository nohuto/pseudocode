/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180001440
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800018A0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x1800026BC (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x180001200 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x18000CF60 (__security_check_cookie.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x18000DC80 (-MemoryFree@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18000DE40 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x18000DE60 (_alloca_probe.c)
 *     ?_Tidy@?$_Func_class@_NPEAX_KPEAX_KIU_Nil@wistd@@U12@@wistd@@IEAAXXZ @ 0x18001C380 (-_Tidy@-$_Func_class@_NPEAX_KPEAX_KIU_Nil@wistd@@U12@@wistd@@IEAAXXZ.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x18001C94C (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x18001C9FC (-wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1K.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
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
  __int64 v13; // rdx
  unsigned int v14; // eax
  unsigned __int64 v15; // rbx
  const struct __WIL__WNF_TYPE_ID *v16; // r9
  char v17; // cl
  char *v18; // rdi
  char v19; // cl
  char v20; // cl
  unsigned __int64 v21; // rsi
  char *v22; // rbx
  int v23; // ebx
  unsigned __int64 v24; // r15
  char *v25; // rsi
  unsigned __int16 v26; // ax
  __int64 v27; // rcx
  char *v28; // rax
  char v29; // bl
  unsigned __int64 v30; // r15
  HMODULE NtDllModuleHandle; // rax
  int updated; // eax
  const struct __WIL__WNF_TYPE_ID *v33; // r9
  __int16 *v34; // [rsp+20h] [rbp-E0h]
  unsigned __int16 Destination[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v36; // [rsp+44h] [rbp-BCh] BYREF
  __int128 v37; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v38; // [rsp+58h] [rbp-A8h]
  __int64 (__fastcall ***v39)(); // [rsp+68h] [rbp-98h]
  unsigned int v40[4]; // [rsp+70h] [rbp-90h] BYREF
  int v41; // [rsp+80h] [rbp-80h] BYREF
  char v42; // [rsp+84h] [rbp-7Ch]
  unsigned __int16 v43; // [rsp+86h] [rbp-7Ah]
  char v44; // [rsp+88h] [rbp-78h]
  __int64 v45; // [rsp+90h] [rbp-70h]
  void *v46; // [rsp+98h] [rbp-68h]
  __int128 v47; // [rsp+A0h] [rbp-60h]
  void *v48; // [rsp+B0h] [rbp-50h]
  __int16 v49; // [rsp+B8h] [rbp-48h]
  char v50; // [rsp+BAh] [rbp-46h]
  unsigned __int16 v51; // [rsp+C0h] [rbp-40h]
  char v52; // [rsp+C2h] [rbp-3Eh]
  int v53; // [rsp+C4h] [rbp-3Ch] BYREF
  unsigned __int16 v54; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v55; // [rsp+D0h] [rbp-30h]
  int v56; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v57; // [rsp+E8h] [rbp-18h]
  __int64 v58; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v59; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v60; // [rsp+100h] [rbp+0h] BYREF
  char *v61; // [rsp+108h] [rbp+8h] BYREF
  __int64 v62; // [rsp+110h] [rbp+10h] BYREF
  __int64 v63; // [rsp+118h] [rbp+18h] BYREF
  const struct __WIL__WNF_STATE_NAME *v64; // [rsp+120h] [rbp+20h]
  __int64 v65; // [rsp+128h] [rbp+28h]
  __int64 (__fastcall **v66)(); // [rsp+130h] [rbp+30h] BYREF
  __int128 v67; // [rsp+138h] [rbp+38h]
  int *v68; // [rsp+148h] [rbp+48h]
  __int64 (__fastcall ***v69)(); // [rsp+198h] [rbp+98h]
  __int16 v70; // [rsp+1A0h] [rbp+A0h] BYREF
  int v71; // [rsp+1A2h] [rbp+A2h]
  unsigned __int16 v72; // [rsp+1A6h] [rbp+A6h]
  char v73; // [rsp+1A8h] [rbp+A8h]
  char v74; // [rsp+1A9h] [rbp+A9h]
  char v75; // [rsp+1AAh] [rbp+AAh] BYREF
  __int64 v76; // [rsp+11A0h] [rbp+10A0h] BYREF

  v65 = -2LL;
  v5 = this;
  v64 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v57 = 0LL;
  v59 = 0LL;
  while ( 1 )
  {
    v6 = *(_BYTE *)(a3 + 8);
    v7 = *(_WORD *)(a3 + 6);
    v8 = *(_BYTE *)(a3 + 4);
    v9 = *(_WORD *)(a3 + 2);
    LOWORD(v41) = *(_WORD *)a3;
    HIWORD(v41) = v9;
    v42 = v8;
    v43 = v7;
    v44 = v6;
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
      v45 = v10;
    }
    else
    {
      v45 = 0LL;
    }
    v46 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    v49 = 0;
    v50 = 0;
    LODWORD(v39) = 4096;
    ProcAddress = (FARPROC)g_wil_details_pfnNtQueryWnfStateData;
    if ( g_wil_details_pfnNtQueryWnfStateData
      || (NtDllModuleHandle = wil_details_GetNtDllModuleHandle(),
          ProcAddress = GetProcAddress(NtDllModuleHandle, "NtQueryWnfStateData"),
          (g_wil_details_pfnNtQueryWnfStateData = (int (*)(const struct __WIL__WNF_STATE_NAME *, const struct __WIL__WNF_TYPE_ID *, const void *, unsigned int *, void *, unsigned int *))ProcAddress) != 0LL) )
    {
      v34 = &v70;
      v12 = ((__int64 (__fastcall *)(const struct __WIL__WNF_STATE_NAME *, _QWORD, _QWORD, unsigned int *))ProcAddress)(
              v5,
              0LL,
              0LL,
              v40);
    }
    else
    {
      v12 = -1073741511;
    }
    wil::details::NtStatusToHr((wil::details *)v12);
    if ( v12 )
    {
      v14 = 0;
      LODWORD(v39) = 0;
      v40[0] = 0;
    }
    else
    {
      v14 = (unsigned int)v39;
    }
    v15 = v14;
    v16 = (const struct __WIL__WNF_TYPE_ID *)v48;
    if ( v48 )
    {
      MemoryFree(v48);
      v16 = 0LL;
      v48 = 0LL;
    }
    v46 = &v70;
    *(_QWORD *)&v47 = (char *)&v70 + v15;
    *((_QWORD *)&v47 + 1) = &v76;
    v17 = 0;
    HIBYTE(v49) = 0;
    if ( v15 < 0xA )
      goto LABEL_55;
    v13 = (unsigned __int16)v71;
    if ( v70 || (unsigned __int16)v71 > (unsigned __int16)v41 )
      v17 = 1;
    HIBYTE(v49) = v17;
    if ( v70 || v71 != v41 || v73 != v42 || v72 != v43 || v74 != v44 )
    {
LABEL_55:
      v70 = 0;
      v71 = v41;
      v73 = v42;
      v72 = v43;
      v74 = v44;
      *(_QWORD *)&v47 = &v75;
    }
    if ( v17 )
      break;
    v58 = 0LL;
    *(_QWORD *)&v37 = &v58;
    *((_QWORD *)&v37 + 1) = &v59;
    *(_QWORD *)&v38 = &v41;
    v66 = off_18002C0A8;
    v67 = v37;
    v68 = &v41;
    v69 = &v66;
    v39 = &v66;
    v18 = (char *)(*(_QWORD *)(a3 + 24) + 10LL);
    v19 = *(_BYTE *)(a3 + 4);
    LOWORD(v37) = *(_WORD *)(a3 + 2);
    BYTE2(v37) = v19;
    DWORD1(v37) = 0;
    WORD4(v37) = 0;
    v38 = 0LL;
    v20 = *(_BYTE *)(a3 + 8);
    v51 = *(_WORD *)(a3 + 6);
    v52 = v20;
    v53 = 0;
    v54 = 0;
    v55 = 0LL;
    do
    {
LABEL_23:
      v21 = *(_QWORD *)(a3 + 32);
      v22 = v18;
      if ( BYTE2(v37) == 1 )
      {
        v22 = v18 + 2;
        if ( (unsigned __int64)(v18 + 2) > v21 )
          goto LABEL_37;
        *(_QWORD *)&v38 = v18;
        memcpy_s(Destination, 2uLL, v18, 2uLL);
        DWORD1(v37) = Destination[0];
      }
      else if ( BYTE2(v37) == 2 )
      {
        v22 = v18 + 4;
        if ( (unsigned __int64)(v18 + 4) > v21 )
          goto LABEL_37;
        *(_QWORD *)&v38 = v18;
        memcpy_s((char *)&v37 + 4, 4uLL, v18, 4uLL);
      }
      WORD4(v37) = v37;
      if ( !(_WORD)v37 )
      {
        if ( (unsigned __int64)(v22 + 2) > v21 )
        {
LABEL_37:
          if ( v69 )
          {
            if ( v69 == &v66 )
              v13 = 0LL;
            else
              LOBYTE(v13) = 1;
            ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64))(*v69)[3])(v69, v13);
            v69 = 0LL;
          }
          v29 = 1;
          goto LABEL_42;
        }
        memcpy_s((char *)&v37 + 8, 2uLL, v22, 2uLL);
        v22 += 2;
      }
      v18 = &v22[WORD4(v37)];
      if ( (unsigned __int64)v18 > v21 )
        goto LABEL_37;
      *((_QWORD *)&v38 + 1) = v22;
      v23 = 0;
    }
    while ( !DWORD1(v37) );
    while ( 1 )
    {
      v24 = *(_QWORD *)(a3 + 32);
      v25 = v18;
      if ( v52 == 1 )
      {
        v25 = v18 + 2;
        if ( (unsigned __int64)(v18 + 2) > v24 )
          goto LABEL_23;
        *(_QWORD *)&v55 = v18;
        memcpy_s(&v36, 2uLL, v18, 2uLL);
        v53 = v36;
      }
      else if ( v52 == 2 )
      {
        v25 = v18 + 4;
        if ( (unsigned __int64)(v18 + 4) > v24 )
          goto LABEL_23;
        *(_QWORD *)&v55 = v18;
        memcpy_s(&v53, 4uLL, v18, 4uLL);
      }
      v26 = v51;
      v54 = v51;
      if ( !v51 )
      {
        if ( (unsigned __int64)(v25 + 2) > v24 )
          goto LABEL_23;
        memcpy_s(&v54, 2uLL, v25, 2uLL);
        v25 += 2;
        v26 = v54;
      }
      v27 = v26;
      v28 = &v25[v26];
      if ( (unsigned __int64)v28 > v24 )
        goto LABEL_23;
      *((_QWORD *)&v55 + 1) = v25;
      v18 = v28;
      v56 = v53;
      v60 = v27;
      v61 = v25;
      v62 = WORD4(v37);
      v63 = *((_QWORD *)&v38 + 1);
      if ( !v69 )
        __fastfail(7u);
      v34 = (__int16 *)&v60;
      if ( !((unsigned __int8 (__fastcall *)(__int64 (__fastcall ***)(), __int64 *, __int64 *, char **))(*v69)[2])(
              v69,
              &v63,
              &v62,
              &v61) )
        break;
      if ( (unsigned int)++v23 >= DWORD1(v37) )
        goto LABEL_23;
    }
    wistd::_Func_class<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>::_Tidy(&v66);
    wistd::_Func_class<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil>::_Tidy(&v66);
    v29 = 0;
LABEL_42:
    if ( (_BYTE)v49 )
    {
      updated = wil_details_NtUpdateWnfStateData(v5, v46, (int)v47 - (int)v46, v16, v34, v40[0], 1u);
      if ( updated == -1073741823 )
      {
        v30 = ++v57;
        v29 = 0;
        goto LABEL_44;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData(v5, v46, v47 - (_DWORD)v46, v33, v34, 0, 0);
    }
    v5 = (const struct __WIL__WNF_STATE_NAME *)((char *)v5 + 8);
    v59 = v58;
    v30 = v57;
LABEL_44:
    if ( v48 )
      MemoryFree(v48);
    if ( v29 || v5 >= v64 || v30 >= 0x32 )
      return;
  }
  if ( v16 )
    MemoryFree(v16);
}
