/*
 * XREFs of EdppPopulateProgramFlags @ 0x180240884
 * Callers:
 *     EdpGetUtcPartnerProgramFlags @ 0x1802412B4 (EdpGetUtcPartnerProgramFlags.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18011C608 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     EdppGetCommercialId @ 0x1802412C0 (EdppGetCommercialId.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EdppPopulateProgramFlags(unsigned __int64 *a1)
{
  FARPROC v1; // rbx
  unsigned __int64 *v2; // r12
  __int64 v3; // rdx
  unsigned __int64 v4; // r14
  __int64 (*v5)(void); // r13
  __int64 (*v6)(void); // r15
  HMODULE Library; // rax
  HMODULE v8; // rsi
  FARPROC v9; // rax
  int v10; // eax
  _DWORD *v11; // rcx
  __int64 v12; // r15
  __int64 v13; // rax
  __int128 v14; // xmm1
  __int64 v15; // rcx
  unsigned __int64 v16; // r15
  __int64 v17; // rbx
  __int64 v18; // rsi
  __int64 v19; // r12
  int (__fastcall *v20)(__int64, __int64, __int64 *, __int64 *); // r13
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rax
  int v24; // eax
  int v25; // eax
  _DWORD *v27; // [rsp+38h] [rbp-D0h] BYREF
  __int64 ProcAddress; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+48h] [rbp-C0h] BYREF
  __int64 (*v30)(void); // [rsp+50h] [rbp-B8h]
  __int64 v31; // [rsp+58h] [rbp-B0h]
  HMODULE v32; // [rsp+60h] [rbp-A8h]
  unsigned __int64 *v33; // [rsp+68h] [rbp-A0h]
  __int64 (*v34)(void); // [rsp+70h] [rbp-98h]
  __int128 v35; // [rsp+78h] [rbp-90h]
  __int64 v36; // [rsp+88h] [rbp-80h]
  _WORD v37[256]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D0h] [rbp+1C8h]

  LODWORD(v1) = 0;
  v33 = a1;
  v2 = a1;
  if ( !a1 )
  {
    LODWORD(v1) = -2147024809;
    v3 = 169LL;
    goto LABEL_45;
  }
  *a1 = 0LL;
  v29 = 0LL;
  v27 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  Library = LoadLibraryExW(L"policymanager.dll", 0LL, 0x800u);
  v32 = Library;
  v8 = Library;
  if ( !Library )
    goto LABEL_32;
  ProcAddress = (__int64)GetProcAddress(Library, "PolicyManager_GetPolicy");
  v5 = GetProcAddress(v8, "PolicyManager_FreeGetPolicyData");
  v34 = v5;
  v1 = GetProcAddress(v8, "PolicyManager_GetGroupAreaPolicyCollectionGivenGroupName");
  v9 = GetProcAddress(v8, "PolicyManager_FreeGroupAreaPolicyCollection");
  v6 = v9;
  v30 = v9;
  if ( !ProcAddress || !v5 || !v1 || !v9 )
  {
    LODWORD(v1) = -2147024769;
    goto LABEL_33;
  }
  v10 = ((__int64 (__fastcall *)(const wchar_t *, _DWORD **))v1)(L"UTCPartnerPrograms", &v27);
  LODWORD(v1) = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0xE7,
      (__int64)"onecore\\base\\telemetry\\enterprisedata\\src\\enterprisedata.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_33;
  }
  v11 = v27;
  v1 = 0LL;
  if ( !v27 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0xE1,
      (__int64)"onecore\\base\\telemetry\\enterprisedata\\src\\enterprisedata.cpp",
      (const char *)0x80070490LL);
    goto LABEL_32;
  }
  if ( !*v27 )
    goto LABEL_27;
  v12 = 0LL;
  do
  {
    v13 = *((_QWORD *)v11 + 1);
    v14 = *(_OWORD *)(v13 + v12);
    v15 = *(_QWORD *)(v13 + v12);
    v36 = *(_QWORD *)(v13 + v12 + 16);
    v35 = v14;
    v31 = v14;
    if ( !(unsigned int)_o__wcsicmp(v15, L"System") )
    {
      v16 = DWORD2(v35);
      v17 = 0LL;
      if ( !DWORD2(v35) )
        break;
      v18 = v36;
      v19 = v31;
      v20 = (int (__fastcall *)(__int64, __int64, __int64 *, __int64 *))ProcAddress;
      while ( 1 )
      {
        v21 = *(_QWORD *)(v18 + 8 * v17);
        ProcAddress = 0x200000001LL;
        if ( v20(v19, v21, &ProcAddress, &v29) < 0 )
          break;
        if ( !v29 || *(_DWORD *)(v29 + 8) != 1 )
        {
          v22 = 256LL;
LABEL_23:
          wil::details::in1diag3::Log_Hr(
            retaddr,
            (void *)v22,
            (__int64)"onecore\\base\\telemetry\\enterprisedata\\src\\enterprisedata.cpp",
            (const char *)0x8007000DLL);
          goto LABEL_24;
        }
        v4 |= *(unsigned int *)(v29 + 16);
LABEL_24:
        if ( ++v17 >= v16 )
        {
          v8 = v32;
          v2 = v33;
          v5 = v34;
          goto LABEL_26;
        }
      }
      v22 = 262LL;
      goto LABEL_23;
    }
    v11 = v27;
    v1 = (FARPROC)((char *)v1 + 1);
    v12 += 24LL;
  }
  while ( (unsigned __int64)v1 < (unsigned int)*v27 );
LABEL_26:
  v6 = v30;
LABEL_27:
  LODWORD(v1) = 0;
  if ( (int)EdppGetCommercialId(v37) >= 0 )
  {
    v23 = -1LL;
    do
      ++v23;
    while ( v37[v23] );
    if ( v23 )
      v4 |= 2uLL;
  }
LABEL_32:
  *v2 = v4;
LABEL_33:
  if ( v29 )
  {
    v24 = v5();
    if ( v24 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x119,
        (__int64)"onecore\\base\\telemetry\\enterprisedata\\src\\enterprisedata.cpp",
        (const char *)(unsigned int)v24);
    v29 = 0LL;
  }
  if ( v27 )
  {
    v25 = v6();
    if ( v25 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x11F,
        (__int64)"onecore\\base\\telemetry\\enterprisedata\\src\\enterprisedata.cpp",
        (const char *)(unsigned int)v25);
    v27 = 0LL;
  }
  if ( v8 )
    FreeLibrary(v8);
  if ( (int)v1 < 0 )
  {
    v3 = 297LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"onecore\\base\\telemetry\\enterprisedata\\src\\enterprisedata.cpp",
      (const char *)(unsigned int)v1);
  }
  return (unsigned int)v1;
}
