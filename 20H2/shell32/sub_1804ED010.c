/*
 * XREFs of sub_1804ED010 @ 0x1804ED010
 * Callers:
 *     sub_180041280 @ 0x180041280 (sub_180041280.c)
 *     sub_1804ED06C @ 0x1804ED06C (sub_1804ED06C.c)
 * Callees:
 *     sub_1804EE54C @ 0x1804EE54C (sub_1804EE54C.c)
 */

__int64 sub_1804ED010()
{
  unsigned int v0; // ebx
  __int64 *v1; // rsi
  _DWORD *v2; // rdi
  __int64 result; // rax

  v0 = 0;
  v1 = qword_1806D7EF0;
  v2 = &unk_1806D3EFC;
  do
  {
    if ( v0 != 2 && !*v2 )
    {
      if ( *v1 )
        result = sub_1804EE54C(*v1);
    }
    ++v0;
    v2 += 8;
    ++v1;
  }
  while ( v0 < 9 );
  return result;
}
