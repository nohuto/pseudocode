/*
 * XREFs of sub_180121E48 @ 0x180121E48
 * Callers:
 *     ?dtor$1@?0???0_Locinfo@std@@QEAA@PEBD@Z@4HA @ 0x18012196A (-dtor$1@-0---0_Locinfo@std@@QEAA@PEBD@Z@4HA.c)
 * Callees:
 *     sub_180120CD8 @ 0x180120CD8 (sub_180120CD8.c)
 */

__int64 __fastcall sub_180121E48(_QWORD *a1)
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
      sub_180120CD8((__int64)a1, (__int64)v3);
      v3 = v4;
    }
    while ( v4 );
  }
  return std::_Deallocate<16,0>(*a1, 96LL);
}
