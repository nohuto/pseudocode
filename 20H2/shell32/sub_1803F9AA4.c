/*
 * XREFs of sub_1803F9AA4 @ 0x1803F9AA4
 * Callers:
 *     sub_1803F7400 @ 0x1803F7400 (sub_1803F7400.c)
 *     sub_1803F76E0 @ 0x1803F76E0 (sub_1803F76E0.c)
 *     sub_1803F8760 @ 0x1803F8760 (sub_1803F8760.c)
 *     sub_1803F8BF0 @ 0x1803F8BF0 (sub_1803F8BF0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1803F9AA4(unsigned int a1, LPVOID *a2)
{
  LPVOID *v3; // rbx
  __int64 v4; // rsi

  if ( a2 )
  {
    if ( a1 )
    {
      v3 = a2;
      v4 = a1;
      do
      {
        CoTaskMemFree(*v3++);
        --v4;
      }
      while ( v4 );
    }
    CoTaskMemFree(a2);
  }
}
