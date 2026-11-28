/*
 * XREFs of sub_180557110 @ 0x180557110
 * Callers:
 *     sub_18029C858 @ 0x18029C858 (sub_18029C858.c)
 *     sub_1803AD520 @ 0x1803AD520 (sub_1803AD520.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18011D800 @ 0x18011D800 (sub_18011D800.c)
 *     sub_180556B0C @ 0x180556B0C (sub_180556B0C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180557110(void *a1, bool *a2)
{
  signed int v3; // eax
  int v4; // ebx
  int TokenInformation; // [rsp+58h] [rbp+10h] BYREF
  DWORD ReturnLength; // [rsp+60h] [rbp+18h] BYREF
  HANDLE TokenHandle; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 0;
  TokenHandle = 0LL;
  v3 = sub_180556B0C(a1, &TokenHandle);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    TokenInformation = 0;
    if ( GetTokenInformation(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength) )
    {
      v4 = 0;
LABEL_7:
      *a2 = TokenInformation != 0;
      goto LABEL_8;
    }
    v4 = sub_180036360();
    if ( v4 >= 0 )
      goto LABEL_7;
  }
LABEL_8:
  sub_18011D800(&TokenHandle);
  return (unsigned int)v4;
}
