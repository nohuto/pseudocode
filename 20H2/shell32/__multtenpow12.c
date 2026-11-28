/*
 * XREFs of __multtenpow12 @ 0x1800DFEE8
 * Callers:
 *     sub_1800DF898 @ 0x1800DF898 (sub_1800DF898.c)
 *     sub_18043ABC4 @ 0x18043ABC4 (sub_18043ABC4.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800DFB28 @ 0x1800DFB28 (sub_1800DFB28.c)
 *     sub_1800DFB78 @ 0x1800DFB78 (sub_1800DFB78.c)
 *     sub_1800E0058 @ 0x1800E0058 (sub_1800E0058.c)
 *     sub_1800E04BC @ 0x1800E04BC (sub_1800E04BC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18043ADE4 @ 0x18043ADE4 (sub_18043ADE4.c)
 *     sub_18043B17C @ 0x18043B17C (sub_18043B17C.c)
 */

__int64 __fastcall _multtenpow12(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  __int64 v6; // rbx
  int v7; // esi
  int v8; // ebp
  char *v12; // rax
  _DWORD *v13; // rdi
  __int64 v14; // xmm1_8
  int v16; // edi
  HANDLE v17; // rax
  DWORD v18; // eax
  PVOID OldValue; // [rsp+28h] [rbp-40h] BYREF

  v6 = 0LL;
  v7 = 0;
  v8 = 0;
  while ( 1 )
  {
    sub_1800B465C((_RTL_RUN_ONCE *)&stru_1806D9608);
    if ( qword_1806D7890 )
    {
      v16 = *(_DWORD *)qword_1806D7890;
      while ( --v16 >= 0 )
      {
        v6 = 0LL;
        sub_1800B465C((_RTL_RUN_ONCE *)&stru_1806D9608);
        if ( v16 < *(_DWORD *)qword_1806D7890 )
        {
          v6 = sub_1800A7B40((int *)qword_1806D7890, v16);
          sub_18043ADE4(v6);
        }
        LeaveCriticalSection(&stru_1806D9608);
        if ( v6 )
        {
          if ( *(_QWORD *)(v6 + 8) == *(_QWORD *)a1 && *(_DWORD *)(v6 + 16) == *(_DWORD *)(a1 + 8) )
            break;
          sub_1800DFB78((_DWORD *)v6);
          v6 = 0LL;
        }
      }
    }
    if ( !v6 && a3 )
    {
      v12 = (char *)LocalAlloc(0x40u, 0x250uLL);
      v13 = v12;
      if ( v12 )
      {
        *(_DWORD *)v12 = 1;
        *(_OWORD *)(v12 + 8) = *(_OWORD *)a1;
        v14 = *(_QWORD *)(a1 + 16);
        *((_DWORD *)v12 + 146) = 0;
        *((_QWORD *)v12 + 3) = v14;
        *((_QWORD *)v12 + 71) = a4;
        *((_QWORD *)v12 + 72) = a5;
        GetModuleFileNameW(*(HMODULE *)a1, (LPWSTR)v12 + 16, 0x104u);
        if ( (unsigned int)sub_1800E04BC() && Wow64DisableWow64FsRedirection(&OldValue) )
        {
          if ( !PathFileExistsW((LPCWSTR)v13 + 16) )
            sub_180055790((_WORD *)v13 + 16, 260LL, a2);
          Wow64RevertWow64FsRedirection(OldValue);
        }
        if ( (unsigned int)sub_1800E0058(v13) )
        {
          v6 = (__int64)v13;
          *a6 = 1;
        }
        else
        {
          sub_1800DFB78(v13);
        }
      }
      v7 = 1;
    }
    LeaveCriticalSection(&stru_1806D9608);
    if ( !v6 )
      goto LABEL_38;
    if ( v7 || (unsigned int)sub_18043B17C(v6) )
      return v6;
    v17 = sub_1800DFB28();
    if ( v17 )
      v18 = WaitForSingleObject(v17, 0x3E8u);
    else
      v18 = -1;
    if ( v18 )
    {
      sub_1800DFB78((_DWORD *)v6);
      v6 = 0LL;
      if ( v8 >= 5 )
      {
        v7 = 1;
LABEL_38:
        if ( v7 )
          return v6;
      }
      else
      {
        ++v8;
      }
    }
    else
    {
      if ( (unsigned int)sub_18043B17C(v6) )
        return v6;
      sub_1800DFB78((_DWORD *)v6);
      v6 = 0LL;
    }
  }
}
