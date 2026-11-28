/*
 * XREFs of sub_180343958 @ 0x180343958
 * Callers:
 *     sub_1803410F4 @ 0x1803410F4 (sub_1803410F4.c)
 *     sub_1803460E0 @ 0x1803460E0 (sub_1803460E0.c)
 * Callees:
 *     sub_180344EA8 @ 0x180344EA8 (sub_180344EA8.c)
 *     sub_180345208 @ 0x180345208 (sub_180345208.c)
 */

__int64 __fastcall sub_180343958(__int64 a1, __int64 a2, BOOL a3, __int64 a4)
{
  BOOL v5; // ebx
  __int64 v8; // r9
  BOOL v10; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3;
  if ( a3 )
    v5 = sub_180344EA8() != 0;
  v8 = *(_QWORD *)(a1 + 40);
  v10 = v5;
  return sub_180345208(&v10, a2, a4, v8);
}
