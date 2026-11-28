/*
 * XREFs of EdppPopulateProgramFlags @ 0x18023F59C
 * Callers:
 *     EdpGetUtcPartnerProgramFlags @ 0x18023FE90 (EdpGetUtcPartnerProgramFlags.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800999A4 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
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
  FARPROC ProcAddress; // [rsp+30h] [rbp-30h]
  __int64 v22; // [rsp+38h] [rbp-28h]
  __int128 v23; // [rsp+40h] [rbp-20h]
  __int64 v24; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  unsigned int *v26; // [rsp+A0h] [rbp+40h] BYREF
  __int64 (*v27)(void); // [rsp+A8h] [rbp+48h]
  __int64 v28; // [rsp+B0h] [rbp+50h] BYREF
  int v29; // [rsp+B8h] [rbp+58h] BYREF
  int v30; // [rsp+BCh] [rbp+5Ch]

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
  v28 = 0LL;
  v26 = 0LL;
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
    v27 = v10;
    if ( ProcAddress && v5 && v9 && v10 )
    {
      v11 = ((__int64 (__fastcall *)(const wchar_t *, unsigned int **))v9)(L"UTCPartnerPrograms", &v26);
      v2 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          232LL,
          (__int64)"onecore\\base\\telemetry\\enterprisedata\\src\\enterprisedata.cpp",
          (const char *)(unsigned int)v11);
      }
      else if ( v26 && (v12 = 0LL, *v26) )
      {
        v13 = 0LL;
        while ( 1 )
        {
          v14 = *((_QWORD *)v26 + 1);
          v24 = *(_QWORD *)(v14 + v13 + 16);
          v23 = *(_OWORD *)(v14 + v13);
          v22 = *(_QWORD *)(v14 + v13);
          if ( !(unsigned int)_o__wcsicmp(v22, L"System") )
            break;
          ++v12;
          v13 += 24LL;
          if ( v12 >= *v26 )
          {
            v6 = v27;
            goto LABEL_15;
          }
        }
        v15 = 0LL;
        if ( DWORD2(v23) )
        {
          while ( 1 )
          {
            v16 = *(_QWORD *)(v24 + 8 * v15);
            v29 = 1;
            v30 = 2;
            if ( ((int (__fastcall *)(__int64, __int64, int *, __int64 *))ProcAddress)(v22, v16, &v29, &v28) < 0
              || !v28
              || *(_DWORD *)(v28 + 8) != 1 )
            {
              break;
            }
            ++v15;
            v4 |= *(unsigned int *)(v28 + 16);
            if ( v15 >= DWORD2(v23) )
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
        v6 = v27;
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
  if ( v28 )
  {
    v18 = v5();
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x119,
        (__int64)"onecore\\base\\telemetry\\enterprisedata\\src\\enterprisedata.cpp",
        (const char *)(unsigned int)v18);
    v28 = 0LL;
  }
  if ( v26 )
  {
    v19 = v6();
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x11F,
        (__int64)"onecore\\base\\telemetry\\enterprisedata\\src\\enterprisedata.cpp",
        (const char *)(unsigned int)v19);
    v26 = 0LL;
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
