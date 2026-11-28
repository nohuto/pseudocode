/*
 * XREFs of sub_1800DFDB0 @ 0x1800DFDB0
 * Callers:
 *     sub_1800DF898 @ 0x1800DF898 (sub_1800DF898.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800DF218 @ 0x1800DF218 (sub_1800DF218.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18043AF8C @ 0x18043AF8C (sub_18043AF8C.c)
 *     sub_18043B234 @ 0x18043B234 (sub_18043B234.c)
 */

__int64 __fastcall sub_1800DFDB0(__int64 a1)
{
  unsigned int v2; // esi
  FARPROC CPlApplet; // rax
  const WCHAR *FileNameW; // rax
  int v6; // eax
  int v7; // r14d
  _DWORD *v8; // rax
  int v9; // edi
  LPWSTR ppwsz; // [rsp+30h] [rbp-50h] BYREF
  LPWSTR pszMenu[2]; // [rsp+38h] [rbp-48h] BYREF
  __int128 v12; // [rsp+48h] [rbp-38h]
  __int128 v13; // [rsp+58h] [rbp-28h]
  __int64 v14; // [rsp+68h] [rbp-18h]

  v2 = 0;
  CPlApplet = GetProcAddress(*(HMODULE *)(a1 + 8), "CPlApplet");
  *(_QWORD *)(a1 + 552) = CPlApplet;
  if ( CPlApplet )
  {
    if ( sub_1800DF218(a1, 0LL, 1u, 0LL, 0LL) )
    {
      v6 = sub_1800DF218(a1, 0LL, 2u, 0LL, 0LL);
      v7 = v6;
      if ( v6 > 0 )
      {
        v8 = sub_180069C30(56, v6);
        *(_QWORD *)(a1 + 560) = v8;
        if ( v8 )
        {
          v2 = 1;
          v9 = 0;
          while ( 1 )
          {
            v13 = 0LL;
            LODWORD(v13) = v9;
            *(_OWORD *)pszMenu = 0LL;
            v14 = 0LL;
            v12 = 0LL;
            if ( !(unsigned int)sub_18043AF8C(a1, pszMenu) )
              break;
            SHStripMneumonicW(pszMenu[0]);
            if ( (int)sub_1800A25B0(*(_QWORD *)(a1 + 560), 0x7FFFFFFF, pszMenu) < 0 )
              break;
            if ( ++v9 >= v7 )
            {
              sub_1800B465C((_RTL_RUN_ONCE *)&stru_1806D9608);
              *(_DWORD *)(a1 + 584) = 1;
              LeaveCriticalSection(&stru_1806D9608);
              return v2;
            }
          }
          sub_18043B234(a1, pszMenu);
          return 0;
        }
      }
    }
    else
    {
      *(_QWORD *)(a1 + 552) = 0LL;
    }
  }
  else
  {
    AcquireSRWLockExclusive(&stru_1806D98A8);
    if ( qword_1806D7888 || (qword_1806D7888 = (__int64)sub_1800A86B0(4)) != 0 )
    {
      FileNameW = PathFindFileNameW((LPCWSTR)(a1 + 32));
      if ( SHStrDupW(FileNameW, &ppwsz) >= 0 )
        sub_18009ED20(qword_1806D7888, 0x7FFFFFFF, (__int64)ppwsz);
    }
    ReleaseSRWLockExclusive(&stru_1806D98A8);
  }
  return v2;
}
