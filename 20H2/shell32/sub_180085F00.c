/*
 * XREFs of sub_180085F00 @ 0x180085F00
 * Callers:
 *     sub_1800858AC @ 0x1800858AC (sub_1800858AC.c)
 *     sub_18010F73C @ 0x18010F73C (sub_18010F73C.c)
 * Callees:
 *     sub_18001F2EC @ 0x18001F2EC (sub_18001F2EC.c)
 *     sub_18002F98C @ 0x18002F98C (sub_18002F98C.c)
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_1800861A0 @ 0x1800861A0 (sub_1800861A0.c)
 *     sub_180086204 @ 0x180086204 (sub_180086204.c)
 *     sub_180086268 @ 0x180086268 (sub_180086268.c)
 *     sub_1800862B4 @ 0x1800862B4 (sub_1800862B4.c)
 *     sub_180086358 @ 0x180086358 (sub_180086358.c)
 *     sub_180086504 @ 0x180086504 (sub_180086504.c)
 *     sub_180086530 @ 0x180086530 (sub_180086530.c)
 *     sub_1800865A0 @ 0x1800865A0 (sub_1800865A0.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800BB2FC @ 0x1800BB2FC (sub_1800BB2FC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1801EC250 @ 0x1801EC250 (sub_1801EC250.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_180085F00(__int64 a1, __int64 a2)
{
  PCWSTR *v4; // rdi
  const WCHAR *v5; // rcx
  int v6; // edx
  char v7; // r13
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  PCWSTR v11; // rdx
  __int64 v12; // r15
  char v13; // bl
  unsigned __int8 v14; // r12
  unsigned __int8 v15; // al
  PWSTR v16; // rbx
  void **v17; // rax
  void **v18; // r12
  __int64 *v19; // r15
  __int64 v20; // rcx
  char v21; // al
  __int64 v22; // rax
  size_t v23; // rdx
  __int64 v24; // rax
  void **v25; // rax
  void **v26; // r15
  _QWORD *v27; // r12
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  void *v32; // rcx
  bool v33; // zf
  _BYTE v34[8]; // [rsp+20h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v36; // [rsp+30h] [rbp-30h] BYREF
  PWSTR pszPath; // [rsp+38h] [rbp-28h] BYREF
  char *v38[3]; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+38h]

  if ( !*(_BYTE *)(a1 + 100) )
  {
    v4 = (PCWSTR *)(a1 + 72);
    v5 = *(const WCHAR **)(a1 + 72);
    if ( v5 )
    {
      if ( *v5 )
      {
        v6 = *(_DWORD *)(a1 + 96);
        v7 = 1;
        if ( (unsigned int)(v6 - 100) <= 1 )
        {
          v8 = 200LL;
        }
        else
        {
          v8 = 1LL;
          if ( v6 == 11
            && StrStrIW_0(v5, L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}")
            && StrStrIW_0(*v4, L"MTP Volume -") )
          {
            v8 = 101LL;
          }
        }
        *(_QWORD *)a1 |= v8 << 52;
        v36 = 0;
        if ( (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)a2 + 48LL))(a2, 2093035528LL, &v36) < 0 )
        {
          sub_1801E13B8(retaddr, 633LL, "onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h");
        }
        else
        {
          if ( (unsigned int)sub_180086204(a2) && !(unsigned int)sub_1800861A0(a2) )
            v7 = 0;
          if ( *(_DWORD *)(a1 + 96) == 10 || *(_DWORD *)(a1 + 96) == 102 )
          {
            v11 = *v4;
            v12 = -1LL;
            do
              ++v12;
            while ( v11[v12] );
            v13 = 0;
            v34[0] = 0;
            if ( *(_DWORD *)(a1 + 96) == 102 )
            {
              v14 = 119;
            }
            else
            {
              v14 = sub_1800865A0(v9, v4, v34);
              v11 = *(PCWSTR *)(a1 + 72);
              v13 = v34[0];
            }
            LOBYTE(v10) = v7;
            v15 = sub_180086530(v9, v11, v10);
            pv = (LPVOID)(unsigned __int8)(v15 - v13);
            *(_QWORD *)(a1 + 8) |= (unsigned __int64)v36 << 32;
            *(_QWORD *)a1 |= v15 | (((unsigned __int8)(v15 - v13) | ((unsigned __int64)v14 << 32)) << 8);
            sub_18004D410(&pszPath, (char *)*v4, 0xFFFFFFFFFFFFFFFFuLL);
            v16 = pszPath;
            if ( v7 )
            {
              v23 = -1LL;
              do
                ++v23;
              while ( pszPath[v23] );
              PathCchRemoveFileSpec(pszPath, v23);
            }
            v17 = (void **)sub_180086358(&pv, &pszPath, (unsigned int)v12, (unsigned __int8)pv);
            v18 = v17;
            v19 = (__int64 *)(a1 + 80);
            if ( (void **)(a1 + 80) != v17 )
            {
              sub_180058D2C((void **)(a1 + 80), *v17);
              *v18 = 0LL;
            }
            if ( pv )
              CoTaskMemFree(pv);
            v20 = *v19;
            if ( *v19 )
            {
              v22 = -1LL;
              do
                ++v22;
              while ( *(_WORD *)(v20 + 2 * v22) );
              *(_QWORD *)a1 |= (unsigned __int16)v22 << 16;
              *(_QWORD *)(a1 + 56) |= sub_18001F2EC(v20, (LPCWSTR *)(a1 + 80)) << 32;
            }
            if ( v7 )
            {
              v24 = sub_1801EC250(*v4, 92LL);
              v25 = (void **)sub_180086504(&pv, v24);
              v26 = v25;
              v27 = (_QWORD *)(a1 + 88);
              if ( (void **)(a1 + 88) != v25 )
              {
                sub_180058D2C((void **)(a1 + 88), *v25);
                *v26 = 0LL;
              }
              if ( pv )
                CoTaskMemFree(pv);
              if ( *v27 )
              {
                v28 = -1LL;
                do
                  ++v28;
                while ( *(_WORD *)(*v27 + 2 * v28) );
                *(_QWORD *)(a1 + 8) |= (unsigned __int16)v28;
                v29 = sub_1801EC250(*v4, 46LL);
                if ( v29 )
                {
                  memset(v38, 0, sizeof(v38));
                  v31 = -1LL;
                  do
                    ++v31;
                  while ( *(_WORD *)(v29 + 2 * v31) );
                  if ( (int)sub_18002F98C((__int64)v38, (__int64)L"%lu:%.4s", v31, v29) >= 0 )
                  {
                    sub_18004D410(&pv, v38[0], 0xFFFFFFFFFFFFFFFFuLL);
                    if ( (LPVOID *)(a1 + 16) == &pv )
                    {
                      v32 = pv;
                    }
                    else
                    {
                      sub_180058D2C((void **)(a1 + 16), pv);
                      v32 = 0LL;
                    }
                    if ( v32 )
                      CoTaskMemFree(v32);
                  }
                  sub_1800B14A0(v38);
                }
                *(_QWORD *)(a1 + 56) |= sub_18001F2EC(v30, (LPCWSTR *)(a1 + 88));
              }
            }
            sub_1800B14A0(a1 + 24);
            *(_QWORD *)(a1 + 32) = -1LL;
            *(_QWORD *)(a1 + 40) = -1LL;
            sub_1800862B4(a2, a1 + 24, a1 + 48);
            if ( !(unsigned __int8)sub_180086268(a2) || (v33 = (unsigned __int8)sub_1800BB2FC(a2) == 0, v21 = 1, v33) )
              v21 = 0;
            *(_BYTE *)(a1 + 64) = v21;
            if ( v16 )
              CoTaskMemFree(v16);
          }
          *(_BYTE *)(a1 + 100) = 1;
        }
      }
    }
  }
}
