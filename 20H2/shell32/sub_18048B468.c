/*
 * XREFs of sub_18048B468 @ 0x18048B468
 * Callers:
 *     sub_180488B20 @ 0x180488B20 (sub_180488B20.c)
 * Callees:
 *     sub_18048C008 @ 0x18048C008 (sub_18048C008.c)
 */

char __fastcall sub_18048B468(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  _QWORD *v4; // rbx
  char result; // al
  unsigned int i; // edi

  v4 = a4;
  result = a3 && a4;
  for ( i = 0; i < a3; ++v4 )
  {
    if ( !result )
      break;
    result = sub_18048C008(a1, a2, *v4);
    ++i;
  }
  return result;
}
