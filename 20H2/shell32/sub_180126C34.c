/*
 * XREFs of sub_180126C34 @ 0x180126C34
 * Callers:
 *     sub_1803CD550 @ 0x1803CD550 (sub_1803CD550.c)
 *     sub_1803CD694 @ 0x1803CD694 (sub_1803CD694.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180126C34(unsigned int *a1)
{
  unsigned int v1; // edx
  __int64 result; // rax
  unsigned int *v3; // rcx

  v1 = *a1;
  result = 5LL;
  v3 = (unsigned int *)&unk_18063A44C;
  do
  {
    if ( v1 >= *v3 )
      break;
    result = (unsigned int)(result - 1);
    --v3;
  }
  while ( (_DWORD)result );
  return result;
}
