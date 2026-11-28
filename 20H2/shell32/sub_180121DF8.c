/*
 * XREFs of sub_180121DF8 @ 0x180121DF8
 * Callers:
 *     sub_1801229C5 @ 0x1801229C5 (sub_1801229C5.c)
 * Callees:
 *     sub_180120CAC @ 0x180120CAC (sub_180120CAC.c)
 */

__int64 __fastcall sub_180121DF8(_QWORD *a1)
{
  _QWORD **v1; // rdx
  _QWORD *v3; // rdx
  _QWORD *v4; // rbx

  v1 = (_QWORD **)*a1;
  **(_QWORD **)(*a1 + 8LL) = 0LL;
  v3 = *v1;
  if ( v3 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      sub_180120CAC((__int64)a1, (__int64)v3);
      v3 = v4;
    }
    while ( v4 );
  }
  return std::_Deallocate<16,0>(*a1, 88LL);
}
