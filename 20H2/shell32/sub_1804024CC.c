/*
 * XREFs of sub_1804024CC @ 0x1804024CC
 * Callers:
 *     sub_180403BB0 @ 0x180403BB0 (sub_180403BB0.c)
 *     sub_180404E6C @ 0x180404E6C (sub_180404E6C.c)
 * Callees:
 *     sub_1801E2454 @ 0x1801E2454 (sub_1801E2454.c)
 */

__int64 __fastcall sub_1804024CC(_QWORD *a1, __int64 a2, ULONG a3, ULONG *a4)
{
  int v5; // eax
  __int64 result; // rax
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+30h] [rbp-18h]

  v5 = *(_DWORD *)(a2 + 16);
  v8 = *(_OWORD *)a2;
  v9 = v5;
  result = sub_1801E2454(a1, &v8, a4);
  if ( (_DWORD)result == -2147023728 )
  {
    *a4 = a3;
    return 0LL;
  }
  return result;
}
