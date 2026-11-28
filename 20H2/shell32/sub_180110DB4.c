/*
 * XREFs of sub_180110DB4 @ 0x180110DB4
 * Callers:
 *     sub_180121AC9 @ 0x180121AC9 (sub_180121AC9.c)
 *     sub_18013EBA0 @ 0x18013EBA0 (sub_18013EBA0.c)
 * Callees:
 *     sub_180120CD8 @ 0x180120CD8 (sub_180120CD8.c)
 *     sub_18012330C @ 0x18012330C (sub_18012330C.c)
 */

__int64 sub_180110DB4()
{
  _QWORD **v0; // rcx
  _QWORD *v1; // rdx
  _QWORD *v2; // rbx

  sub_18012330C(&qword_1806D8B68);
  v0 = (_QWORD **)qword_1806D8B58;
  **(_QWORD **)(qword_1806D8B58 + 8) = 0LL;
  v1 = *v0;
  if ( *v0 )
  {
    do
    {
      v2 = (_QWORD *)*v1;
      sub_180120CD8();
      v1 = v2;
    }
    while ( v2 );
  }
  return std::_Deallocate<16,0>(qword_1806D8B58, 96LL);
}
