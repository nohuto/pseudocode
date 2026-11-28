/*
 * XREFs of ?_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z @ 0x1800EEE90
 * Callers:
 *     ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z @ 0x1800EE908 (-CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18002EC90 (DPA_InsertPtr.c)
 *     DSA_Create @ 0x180031520 (DSA_Create.c)
 *     DSA_InsertItem @ 0x180031BB0 (DSA_InsertItem.c)
 *     DPA_Create @ 0x1800369E0 (DPA_Create.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180041CC0 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z @ 0x1800EF1C8 (-CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x180417934 (-_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 *     ?_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x180417BD8 (-_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 */

__int64 __fastcall _InitializeCPLModule(struct CPLMODULE *a1)
{
  unsigned int v2; // ebp
  FARPROC ProcAddress; // rax
  const WCHAR *FileNameW; // rax
  int v6; // eax
  int v7; // esi
  HDSA v8; // rax
  int v9; // edi
  LPWSTR ppwsz; // [rsp+30h] [rbp-58h] BYREF
  LPWSTR pszMenu[4]; // [rsp+38h] [rbp-50h] BYREF
  int v12; // [rsp+58h] [rbp-30h]

  v2 = 0;
  ProcAddress = GetProcAddress(*((HMODULE *)a1 + 1), "CPlApplet");
  *((_QWORD *)a1 + 69) = ProcAddress;
  if ( ProcAddress )
  {
    if ( CPL_CallEntry(a1, 0LL, 1u, 0LL, 0LL) )
    {
      v6 = CPL_CallEntry(a1, 0LL, 2u, 0LL, 0LL);
      v7 = v6;
      if ( v6 > 0 )
      {
        v8 = g_pfn_DSA_Create(56, v6);
        *((_QWORD *)a1 + 70) = v8;
        if ( v8 )
        {
          v9 = 0;
          v2 = 1;
          if ( v7 <= 0 )
          {
LABEL_16:
            CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csCPLLoadedLock);
            *((_DWORD *)a1 + 146) = 1;
            LeaveCriticalSection(&g_csCPLLoadedLock);
          }
          else
          {
            while ( 1 )
            {
              memset_0(pszMenu, 0, 0x38uLL);
              v12 = v9;
              if ( !(unsigned int)_InitializeControl(a1, pszMenu) )
                break;
              SHStripMneumonicW(pszMenu[0]);
              if ( DSA_InsertItem(*((HDSA *)a1 + 70), 0x7FFFFFFF, pszMenu) < 0 )
                break;
              if ( ++v9 >= v7 )
                goto LABEL_16;
            }
            _TerminateControl(a1, pszMenu);
            return 0;
          }
        }
      }
    }
    else
    {
      *((_QWORD *)a1 + 69) = 0LL;
    }
  }
  else
  {
    AcquireSRWLockExclusive(&g_srwDontLoadLock);
    if ( g_dpaDontLoadCpl || (g_dpaDontLoadCpl = g_pfn_DPA_Create(4)) != 0LL )
    {
      FileNameW = PathFindFileNameW((LPCWSTR)a1 + 16);
      if ( SHStrDupW(FileNameW, &ppwsz) >= 0 )
        DPA_InsertPtr(g_dpaDontLoadCpl, 0x7FFFFFFF, ppwsz);
    }
    ReleaseSRWLockExclusive(&g_srwDontLoadLock);
  }
  return v2;
}
