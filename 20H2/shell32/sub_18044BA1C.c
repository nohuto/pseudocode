/*
 * XREFs of sub_18044BA1C @ 0x18044BA1C
 * Callers:
 *     sub_180014ED8 @ 0x180014ED8 (sub_180014ED8.c)
 *     sub_1802900F0 @ 0x1802900F0 (sub_1802900F0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18008C614 @ 0x18008C614 (sub_18008C614.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 */

__int64 __fastcall sub_18044BA1C(__int64 a1, const WCHAR *a2, const WCHAR *a3, _BYTE *a4, _WORD *a5)
{
  signed int v5; // ebx
  unsigned int v9; // eax
  _WORD *v10; // rcx
  unsigned int v11; // edi
  LPCWCH *v12; // rsi
  __int64 v13; // rcx
  int v14; // ebp
  __int64 v15; // rsi
  __int64 v16; // rdi

  v5 = 0;
  *a4 = 0;
  if ( a5 )
  {
    v9 = 0;
    v10 = a5;
    do
    {
      ++v9;
      *v10 = 0;
      v10 += 39;
    }
    while ( v9 < 2 );
  }
  v11 = 0;
  v12 = (LPCWCH *)off_1806D47A0;
  do
  {
    if ( CompareStringOrdinal(a2, -1, *v12, -1, 1) == 2 )
      break;
    ++v11;
    ++v12;
  }
  while ( v11 < 2 );
  if ( v11 >= 2 )
    v14 = -2147024809;
  else
    v14 = sub_18008C614(v13, 0);
  if ( v14 >= 0 )
  {
    sub_1800B465C((_RTL_RUN_ONCE *)&stru_1806D7230);
    v15 = 0LL;
    if ( *(&pv + 1) )
    {
      v16 = 78LL * (int)v11;
      while ( CompareStringOrdinal(a3, -1, (LPCWCH)(*((_QWORD *)pv + v15) + v16 + 520), -1, 1) != 2 )
      {
        if ( ++v15 >= (unsigned __int64)*(&pv + 1) )
          goto LABEL_18;
      }
      *a4 = 1;
      if ( a5 )
      {
        do
        {
          sub_180055790(&a5[39 * v5], 39LL, 78LL * v5 + *((_QWORD *)pv + v15) + 520LL);
          ++v5;
        }
        while ( (unsigned int)v5 < 2 );
      }
    }
LABEL_18:
    LeaveCriticalSection(&stru_1806D7230);
  }
  return (unsigned int)v14;
}
