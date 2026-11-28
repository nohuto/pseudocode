/*
 * XREFs of sub_1801BDCFC @ 0x1801BDCFC
 * Callers:
 *     sub_1801BF16C @ 0x1801BF16C (sub_1801BF16C.c)
 *     sub_1802F8E5C @ 0x1802F8E5C (sub_1802F8E5C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801BDCFC(__int64 a1, __int16 a2)
{
  __int64 v2; // rdx
  __int64 result; // rax

  v2 = a2 & 0xFFF;
  if ( (unsigned int)v2 <= 0x1F )
    return (unsigned __int16)word_1806244B0[v2];
  if ( (unsigned int)(v2 - 64) <= 9 )
    return (unsigned __int16)word_180624470[v2];
  result = 4112LL;
  if ( (_DWORD)v2 != 4095 )
    return 32LL;
  return result;
}
