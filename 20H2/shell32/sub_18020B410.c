/*
 * XREFs of sub_18020B410 @ 0x18020B410
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_910_0 @ 0x180243A60 (SHELL32_910_0.c)
 */

__int64 __fastcall sub_18020B410(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  result = 2147500037LL;
  *a3 = 0LL;
  v4 = *(unsigned int *)(a1 + 1244);
  if ( (_DWORD)v4 != -1 )
  {
    v6 = 0LL;
    v5 = 0LL;
    if ( (_DWORD)v4 == 2 )
      v4 = 8LL;
    return SHELL32_910_0(v4, &v6, &v5, a2, a3);
  }
  return result;
}
