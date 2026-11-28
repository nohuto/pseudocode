/*
 * XREFs of sub_180110D5C @ 0x180110D5C
 * Callers:
 *     sub_18013EB90 @ 0x18013EB90 (sub_18013EB90.c)
 * Callees:
 *     sub_180120CAC @ 0x180120CAC (sub_180120CAC.c)
 *     sub_18012330C @ 0x18012330C (sub_18012330C.c)
 */

__int64 sub_180110D5C()
{
  _QWORD **v0; // rcx
  _QWORD *v1; // rdx
  _QWORD *v2; // rbx

  sub_18012330C(&qword_1806D8BB8);
  v0 = (_QWORD **)qword_1806D8BA8;
  **(_QWORD **)(qword_1806D8BA8 + 8) = 0LL;
  v1 = *v0;
  if ( *v0 )
  {
    do
    {
      v2 = (_QWORD *)*v1;
      sub_180120CAC();
      v1 = v2;
    }
    while ( v2 );
  }
  return std::_Deallocate<16,0>(qword_1806D8BA8, 88LL);
}
