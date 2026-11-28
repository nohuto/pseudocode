/*
 * XREFs of sub_1803B8FAC @ 0x1803B8FAC
 * Callers:
 *     sub_1803B8100 @ 0x1803B8100 (sub_1803B8100.c)
 *     sub_1803B8B24 @ 0x1803B8B24 (sub_1803B8B24.c)
 * Callees:
 *     sub_180040F94 @ 0x180040F94 (sub_180040F94.c)
 *     sub_1800E00F0 @ 0x1800E00F0 (sub_1800E00F0.c)
 *     sub_18027674C @ 0x18027674C (sub_18027674C.c)
 *     sub_1803B8454 @ 0x1803B8454 (sub_1803B8454.c)
 */

char __fastcall sub_1803B8FAC(__int64 a1, const WCHAR *a2)
{
  _QWORD *v3; // rdi
  char v5; // bl

  v3 = (_QWORD *)(a1 + 144);
  v5 = 0;
  if ( !sub_18027674C(*(_DWORD *)(a1 + 136), 0x7530u) && *v3 )
    return sub_1803B8454(a2, (__int64)v3);
  sub_180040F94((__int64)v3);
  if ( (unsigned int)sub_1800E00F0((__int64)v3) )
  {
    *(_DWORD *)(a1 + 136) = GetTickCount();
    return sub_1803B8454(a2, (__int64)v3);
  }
  return v5;
}
