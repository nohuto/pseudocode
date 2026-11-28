/*
 * XREFs of sub_180299B50 @ 0x180299B50
 * Callers:
 *     sub_18029B998 @ 0x18029B998 (sub_18029B998.c)
 *     sub_1802EC694 @ 0x1802EC694 (sub_1802EC694.c)
 *     sub_1802ECCAC @ 0x1802ECCAC (sub_1802ECCAC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180299B50(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 result; // rax

  v2 = a1;
  for ( result = *(unsigned int *)(Global_WindowsStorage_Untyped_rgshil(a1, a2) + 80);
        (int)result < v2;
        result = (unsigned int)(2 * result) )
  {
    ;
  }
  return result;
}
