/*
 * XREFs of sub_18029CF40 @ 0x18029CF40
 * Callers:
 *     sub_180130F70 @ 0x180130F70 (sub_180130F70.c)
 *     sub_180130F80 @ 0x180130F80 (sub_180130F80.c)
 *     sub_180130F90 @ 0x180130F90 (sub_180130F90.c)
 *     sub_180130FA0 @ 0x180130FA0 (sub_180130FA0.c)
 *     sub_180130FB0 @ 0x180130FB0 (sub_180130FB0.c)
 *     sub_180130FC0 @ 0x180130FC0 (sub_180130FC0.c)
 *     sub_180130FD0 @ 0x180130FD0 (sub_180130FD0.c)
 *     sub_180130FE0 @ 0x180130FE0 (sub_180130FE0.c)
 *     sub_180130FF0 @ 0x180130FF0 (sub_180130FF0.c)
 *     sub_180131000 @ 0x180131000 (sub_180131000.c)
 *     sub_180131010 @ 0x180131010 (sub_180131010.c)
 *     sub_180131020 @ 0x180131020 (sub_180131020.c)
 * Callees:
 *     sub_180226814 @ 0x180226814 (sub_180226814.c)
 */

__int64 __fastcall sub_18029CF40(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 184);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 184), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)sub_180226814((volatile signed __int32 *)(2 * v1 + 16));
}
