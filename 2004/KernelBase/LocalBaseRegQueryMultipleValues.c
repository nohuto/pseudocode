/*
 * XREFs of LocalBaseRegQueryMultipleValues @ 0x18010D564
 * Callers:
 *     RegQueryMultipleValuesA @ 0x1800DCB00 (RegQueryMultipleValuesA.c)
 *     RegQueryMultipleValuesW @ 0x1800DD230 (RegQueryMultipleValuesW.c)
 * Callees:
 *     LocalBaseRegQueryMultipleValues2 @ 0x18010D59C (LocalBaseRegQueryMultipleValues2.c)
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
