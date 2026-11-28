/*
 * XREFs of sub_1801C2810 @ 0x1801C2810
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C1174 @ 0x1801C1174 (sub_1801C1174.c)
 */

__int64 __fastcall sub_1801C2810(__int64 a1)
{
  __int64 result; // rax
  _BYTE v3[16]; // [rsp+20h] [rbp-28h] BYREF

  result = *(unsigned int *)(a1 + 96);
  if ( !(_DWORD)result && *(_DWORD *)(a1 + 136) <= 1u )
  {
    sub_1801C1174(a1, (LPARAM)v3, 0LL, 0LL);
    return *(unsigned int *)(a1 + 96);
  }
  return result;
}
