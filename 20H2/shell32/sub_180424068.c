/*
 * XREFs of sub_180424068 @ 0x180424068
 * Callers:
 *     sub_180424558 @ 0x180424558 (sub_180424558.c)
 * Callees:
 *     sub_1800C2228 @ 0x1800C2228 (sub_1800C2228.c)
 */

__int64 __fastcall sub_180424068(_DWORD *pData, __int64 a2, int a3, const WCHAR *a4, PCWSTR pszSrch)
{
  PWSTR v6; // rax
  void *v7; // rcx
  PWSTR v8; // rbx
  PWSTR v9; // rax
  void *v10; // rcx
  PWSTR v11; // rbx

  *(_QWORD *)pData = a2;
  pData[2] = a3;
  if ( a4 )
  {
    v6 = StrDupW(a4);
    v7 = (void *)*((_QWORD *)pData + 2);
    v8 = v6;
    *((_QWORD *)pData + 2) = 0LL;
    sub_1800C2228(v7);
    *((_QWORD *)pData + 2) = v8;
  }
  if ( pszSrch )
  {
    v9 = StrDupW(pszSrch);
    v10 = (void *)*((_QWORD *)pData + 3);
    v11 = v9;
    *((_QWORD *)pData + 3) = 0LL;
    sub_1800C2228(v10);
    *((_QWORD *)pData + 3) = v11;
  }
  return !SHCreateThread(sub_1804245F0, pData, 0x18u, 0LL) ? 0x8007000E : 0;
}
