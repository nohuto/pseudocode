/*
 * XREFs of sub_1C001BB44 @ 0x1C001BB44
 * Callers:
 *     sub_1C002A300 @ 0x1C002A300 (sub_1C002A300.c)
 * Callees:
 *     sub_1C0007E00 @ 0x1C0007E00 (sub_1C0007E00.c)
 *     sub_1C001C4D0 @ 0x1C001C4D0 (sub_1C001C4D0.c)
 */

__int64 __fastcall sub_1C001BB44(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 result; // rax

  result = *(unsigned int *)(a2 + 264);
  if ( (_DWORD)result )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      sub_1C001C4D0(*(_QWORD *)(a1 + 600), *(_QWORD *)(a2 + 64), a3, a4);
      result = *(unsigned int *)(a2 + 264);
    }
    if ( (int)result > 0 )
    {
      do
      {
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 264));
        result = sub_1C0007E00(a1, 16, 0);
      }
      while ( *(int *)(a2 + 264) > 0 );
    }
  }
  return result;
}
