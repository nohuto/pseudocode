/*
 * XREFs of sub_180556DC4 @ 0x180556DC4
 * Callers:
 *     sub_180557758 @ 0x180557758 (sub_180557758.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18011D800 @ 0x18011D800 (sub_18011D800.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180556DC4(void *a1, __int64 a2, HANDLE *a3)
{
  signed int v4; // ebx
  HANDLE hExistingToken; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  hExistingToken = 0LL;
  if ( OpenProcessToken(a1, 0xEu, &hExistingToken) || (v4 = sub_180036360(), v4 >= 0) )
  {
    if ( DuplicateTokenEx(hExistingToken, 0xCu, 0LL, SecurityImpersonation, TokenImpersonation, a3) )
      v4 = 0;
    else
      v4 = sub_180036360();
  }
  sub_18011D800(&hExistingToken);
  return (unsigned int)v4;
}
