/*
 * XREFs of sub_1802A4424 @ 0x1802A4424
 * Callers:
 *     sub_1802A48F0 @ 0x1802A48F0 (sub_1802A48F0.c)
 * Callees:
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memmove @ 0x18012D8E3 (memmove.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 */

__int64 __fastcall sub_1802A4424(LPCWCH lpString2)
{
  unsigned int v2; // ebx
  int v3; // esi
  unsigned __int64 v4; // rbp
  __int64 v5; // rdi
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rbp
  __int64 v9; // rsi
  char *v10; // r9
  __int64 v11; // rax
  IID v13; // [rsp+30h] [rbp-38h]

  v2 = 1;
  sub_1800B465C((_RTL_RUN_ONCE *)&stru_1806D80E8);
  v3 = 0;
  v4 = 0LL;
  v5 = 0LL;
  v13 = stru_180602260;
  while ( 1 )
  {
    v6 = (unsigned __int64)*(&xmmword_1806D8128 + 1);
    if ( v4 >= (unsigned __int64)*(&xmmword_1806D8128 + 1) )
      break;
    if ( CompareStringOrdinal((LPCWCH)((char *)xmmword_1806D8128 + v5 + 16), -1, lpString2, -1, 1) == 2 )
    {
      v3 = 1;
      v13 = *(IID *)((char *)xmmword_1806D8128 + v5);
    }
    ++v4;
    v5 += 536LL;
    if ( v3 )
    {
      v6 = (unsigned __int64)*(&xmmword_1806D8128 + 1);
      break;
    }
  }
  if ( v3 )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    {
      sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 0x1Eu, (__int64)&unk_18062FBC0);
      v6 = (unsigned __int64)*(&xmmword_1806D8128 + 1);
    }
    v7 = 0LL;
    v8 = v6;
    if ( v6 )
    {
      v9 = 0LL;
      do
      {
        v10 = (char *)xmmword_1806D8128 + v9;
        v11 = *(_QWORD *)((char *)xmmword_1806D8128 + v9) - *(_QWORD *)&v13.Data1;
        if ( !v11 )
          v11 = *((_QWORD *)v10 + 1) - *(_QWORD *)v13.Data4;
        if ( !v11 )
        {
          if ( v7 < v6 )
          {
            if ( v7 != v6 - 1 )
            {
              memmove((char *)xmmword_1806D8128 + v9, v10 + 536, 536 * (v6 - v7) - 536);
              v6 = (unsigned __int64)*(&xmmword_1806D8128 + 1);
            }
            *(&xmmword_1806D8128 + 1) = (LPVOID)--v6;
          }
          --v7;
          v9 -= 536LL;
          --v8;
        }
        ++v7;
        v9 += 536LL;
      }
      while ( v7 < v8 );
    }
    v2 = 0;
  }
  LeaveCriticalSection(&stru_1806D80E8);
  return v2;
}
