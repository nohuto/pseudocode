/*
 * XREFs of EdppPopulateProgramFlags @ 0x180026ECC
 * Callers:
 *     EdpGetUtcPartnerProgramFlags @ 0x180027174 (EdpGetUtcPartnerProgramFlags.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800438BC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall EdppPopulateProgramFlags(unsigned __int64 *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  unsigned __int64 v4; // r12
  __int64 (*v5)(void); // r13
  __int64 (*v6)(void); // r15
  HMODULE Library; // rax
  HMODULE v8; // rsi
  FARPROC v9; // rbx
  FARPROC v10; // rax
  int v11; // eax
  unsigned __int64 v12; // rbx
  __int64 v13; // r15
  __int64 v14; // rcx
  unsigned __int64 v15; // rbx
  __int64 v16; // rdx
  signed int LastError; // eax
  int v18; // eax
  int v19; // eax
  int v21; // [rsp+20h] [rbp-40h]
  FARPROC ProcAddress; // [rsp+30h] [rbp-30h]
  const wchar_t *v23; // [rsp+38h] [rbp-28h]
  __int128 v24; // [rsp+40h] [rbp-20h]
  __int64 v25; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  unsigned int *v27; // [rsp+A0h] [rbp+40h] BYREF
  __int64 (*v28)(void); // [rsp+A8h] [rbp+48h]
  __int64 v29; // [rsp+B0h] [rbp+50h] BYREF
  int v30; // [rsp+B8h] [rbp+58h] BYREF
  int v31; // [rsp+BCh] [rbp+5Ch]

  if ( !a1 )
  {
    v2 = -2147024809;
    v3 = 170LL;
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"onecore\\base\\telemetry\\enterprisedata\\src\\enterprisedata.cpp",
      (const char *)v2);
    return v2;
  }
  *a1 = 0LL;
  v29 = 0LL;
  v27 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  Library = LoadLibraryExW(L"policymanager.dll", 0LL, 0x800u);
  v8 = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "PolicyManager_GetPolicy");
    v5 = GetProcAddress(v8, "PolicyManager_FreeGetPolicyData");
    v9 = GetProcAddress(v8, "PolicyManager_GetGroupAreaPolicyCollectionGivenGroupName");
    v10 = GetProcAddress(v8, "PolicyManager_FreeGroupAreaPolicyCollection");
    v6 = v10;
    v28 = v10;
    if ( ProcAddress && v5 && v9 && v10 )
    {
      v11 = ((__int64 (__fastcall *)(const wchar_t *, unsigned int **))v9)(L"UTCPartnerPrograms", &v27);
      v2 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0xE8,
          (unsigned int)"onecore\\base\\telemetry\\enterprisedata\\src\\enterprisedata.cpp",
          (const char *)(unsigned int)v11,
          v21);
      }
      else if ( v27 && (v12 = 0LL, *v27) )
      {
        v13 = 0LL;
        while ( 1 )
        {
          v14 = *((_QWORD *)v27 + 1);
          v25 = *(_QWORD *)(v14 + v13 + 16);
          v24 = *(_OWORD *)(v14 + v13);
          v23 = *(const wchar_t **)(v14 + v13);
          if ( !_o__wcsicmp(v23, L"System") )
            break;
          ++v12;
          v13 += 24LL;
          if ( v12 >= *v27 )
          {
            v6 = v28;
            goto LABEL_15;
          }
        }
        v15 = 0LL;
        if ( DWORD2(v24) )
        {
          while ( 1 )
          {
            v16 = *(_QWORD *)(v25 + 8 * v15);
            v30 = 1;
            v31 = 2;
            if ( ((int (__fastcall *)(const wchar_t *, __int64, int *, __int64 *))ProcAddress)(v23, v16, &v30, &v29) < 0
              || !v29
              || *(_DWORD *)(v29 + 8) != 1 )
            {
              break;
            }
            ++v15;
            v4 |= *(unsigned int *)(v29 + 16);
            if ( v15 >= DWORD2(v24) )
              goto LABEL_21;
          }
          v2 = -2147024883;
        }
        else
        {
LABEL_21:
          *a1 = v4;
          v2 = 0;
        }
        v6 = v28;
      }
      else
      {
LABEL_15:
        v2 = -2147023728;
      }
    }
    else
    {
      v2 = -2147024769;
    }
  }
  else
  {
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
      v2 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( v29 )
  {
    v18 = v5();
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        281LL,
        (__int64)"onecore\\base\\telemetry\\enterprisedata\\src\\enterprisedata.cpp",
        (const char *)(unsigned int)v18);
    v29 = 0LL;
  }
  if ( v27 )
  {
    v19 = v6();
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        287LL,
        (__int64)"onecore\\base\\telemetry\\enterprisedata\\src\\enterprisedata.cpp",
        (const char *)(unsigned int)v19);
    v27 = 0LL;
  }
  if ( v8 )
    FreeLibrary(v8);
  if ( (v2 & 0x80000000) != 0 )
  {
    v3 = 297LL;
    goto LABEL_40;
  }
  return v2;
}
