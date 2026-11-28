/*
 * XREFs of LocalBaseRegQueryMultipleValues @ 0x180102C20
 * Callers:
 *     RegQueryMultipleValuesA @ 0x1800D67A0 (RegQueryMultipleValuesA.c)
 *     RegQueryMultipleValuesW @ 0x1800D6EB0 (RegQueryMultipleValuesW.c)
 * Callees:
 *     LocalBaseRegQueryMultipleValues2 @ 0x180102C58 (LocalBaseRegQueryMultipleValues2.c)
 */

__int64 __fastcall LocalBaseRegQueryMultipleValues(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 result; // rax
  int v6; // ecx
  _DWORD v7[6]; // [rsp+30h] [rbp-18h] BYREF

  result = LocalBaseRegQueryMultipleValues2(a1, a2, a3, a4, a5, v7);
  v6 = 0;
  if ( !(_DWORD)result )
    v6 = v7[0];
  *a5 = v6;
  return result;
}
