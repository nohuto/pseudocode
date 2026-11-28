/*
 * XREFs of sub_1803A9D50 @ 0x1803A9D50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A41B8 @ 0x1800A41B8 (sub_1800A41B8.c)
 *     sub_1803A70DC @ 0x1803A70DC (sub_1803A70DC.c)
 */

__int64 (__fastcall *__fastcall sub_1803A9D50(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6))(__int64, _QWORD, __int64, __int64)
{
  if ( a6 )
  {
    if ( a2 == 2 )
    {
      sub_1800A41B8(a1, (__int64)sub_1803A9D50, a5);
    }
    else if ( a2 == 738 )
    {
      sub_1803A70DC(a6);
    }
  }
  return sub_1800C5678(a1, a2, a3, a4);
}
