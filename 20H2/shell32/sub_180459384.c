/*
 * XREFs of sub_180459384 @ 0x180459384
 * Callers:
 *     sub_180458460 @ 0x180458460 (sub_180458460.c)
 *     sub_180459100 @ 0x180459100 (sub_180459100.c)
 * Callees:
 *     sub_180005D84 @ 0x180005D84 (sub_180005D84.c)
 *     sub_180005DE8 @ 0x180005DE8 (sub_180005DE8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180459004 @ 0x180459004 (sub_180459004.c)
 */

__int64 __fastcall sub_180459384(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx
  int v5; // ebx
  _DWORD *v6; // [rsp+20h] [rbp-38h] BYREF
  STGMEDIUM v7; // [rsp+28h] [rbp-30h] BYREF

  result = sub_180005DE8(a1, (__int64)&v7, (__int64)&v6);
  if ( (int)result >= 0 )
  {
    v2 = 0LL;
    if ( v6 && *v6 )
      v2 = (__int64)v6 + (unsigned int)v6[2];
    v3 = sub_180459004(v2);
    if ( !v3 || *(char *)(v3 + 2) >= 0 || (v5 = 1, *(_BYTE *)(v3 + 3) != 1) )
      v5 = 0;
    sub_180005D84(v4, &v7);
    return v5 == 0 ? 0x80004005 : 0;
  }
  return result;
}
