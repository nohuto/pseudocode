/*
 * XREFs of sub_1803567F8 @ 0x1803567F8
 * Callers:
 *     sub_18035604C @ 0x18035604C (sub_18035604C.c)
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_18010CFD4 @ 0x18010CFD4 (sub_18010CFD4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
PWSTR __fastcall sub_1803567F8(const WCHAR *pszStart, _QWORD *a2)
{
  PWSTR v2; // r15
  WCHAR v3; // si
  const WCHAR *v4; // rbx
  PWSTR v5; // rax
  PWSTR v6; // rdi
  PWSTR v7; // rax
  PWSTR v8; // r14
  unsigned __int64 v9; // r8
  int v10; // r14d
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h]

  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v2 = 0LL;
  while ( 1 )
  {
    v3 = *pszStart;
    if ( *pszStart != 32 )
      break;
    ++pszStart;
  }
  if ( v3 )
  {
    v4 = pszStart + 1;
    if ( v3 != 34 )
      v4 = pszStart;
    while ( 1 )
    {
      v5 = StrChrW_0(v4, 0x22u);
      v6 = v5;
      if ( v3 == 34 )
      {
        if ( !v5 )
          break;
      }
      else
      {
        v7 = StrChrW_0(v4, 0x20u);
        v8 = v7;
        if ( v7 )
        {
          if ( !v6 || v7 < v6 )
          {
            sub_18010CFD4(&v13, (__int64)v4, (unsigned int)(v7 - v4));
            v2 = v8;
            break;
          }
        }
        else if ( !v6 )
        {
          v9 = -1LL;
          do
            ++v9;
          while ( v4[v9] );
          sub_18010CFD4(&v13, (__int64)v4, v9);
          break;
        }
      }
      if ( v6[1] == 34 )
      {
        v10 = 1;
        ++v6;
      }
      else
      {
        v10 = 0;
      }
      sub_18010CFD4(&v13, (__int64)v4, (unsigned int)(v6 - v4));
      v4 = v6 + 1;
      if ( !v10 )
      {
        v2 = v6 + 1;
        break;
      }
    }
  }
  if ( a2 )
  {
    v11 = v13;
    v13 = 0LL;
    v15 = 0LL;
    v14 = 0LL;
    *a2 = v11;
  }
  sub_1800B14A0((__int64)&v13);
  return v2;
}
