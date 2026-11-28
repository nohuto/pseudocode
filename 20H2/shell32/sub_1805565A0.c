/*
 * XREFs of sub_1805565A0 @ 0x1805565A0
 * Callers:
 *     sub_180226140 @ 0x180226140 (sub_180226140.c)
 *     sub_1803FE600 @ 0x1803FE600 (sub_1803FE600.c)
 * Callees:
 *     sub_18003E040 @ 0x18003E040 (sub_18003E040.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1801BB418 @ 0x1801BB418 (sub_1801BB418.c)
 *     sub_1805563F8 @ 0x1805563F8 (sub_1805563F8.c)
 *     sub_1805564D0 @ 0x1805564D0 (sub_1805564D0.c)
 *     sub_1805566F4 @ 0x1805566F4 (sub_1805566F4.c)
 */

__int64 __fastcall sub_1805565A0(LPCWCH lpString1, __int64 a2, UINT32 *a3, BYTE **a4)
{
  __int64 v7; // r9
  int v8; // eax
  bool v9; // di
  int v10; // ebx
  HANDLE CurrentProcess; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  LPCWCH lpString2; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+38h] [rbp-18h]
  __int64 v18; // [rsp+40h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]
  BOOL TokenInformation; // [rsp+88h] [rbp+38h] BYREF
  DWORD ReturnLength; // [rsp+90h] [rbp+40h] BYREF

  *a3 = 0;
  *a4 = 0LL;
  TokenInformation = 0;
  ReturnLength = 0;
  if ( GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength) )
  {
    v9 = TokenInformation;
    v10 = 0;
  }
  else
  {
    v8 = sub_1801BB418((int)retaddr, 499, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h", v7);
    v9 = TokenInformation;
    v10 = v8;
  }
  if ( v10 >= 0 )
  {
    lpString2 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    sub_1800B14A0((__int64)&lpString2);
    v17 = -1LL;
    v18 = -1LL;
    CurrentProcess = GetCurrentProcess();
    if ( (int)sub_1805563F8(CurrentProcess, (PWSTR *)&lpString2) >= 0
      && v9
      && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
    {
      v14 = sub_1805564D0(v13, a3, a4);
    }
    else
    {
      v14 = sub_1805566F4(lpString1, v12, a3, a4);
    }
    v10 = v14;
    sub_18003E040((void **)&lpString2);
  }
  else
  {
    sub_18006CA9C((int)retaddr, 66, (int)"onecore\\shell\\lib\\calleridentity\\calleridentity_package.cpp", v10);
  }
  return (unsigned int)v10;
}
