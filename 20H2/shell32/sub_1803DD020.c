/*
 * XREFs of sub_1803DD020 @ 0x1803DD020
 * Callers:
 *     sub_1801354F0 @ 0x1801354F0 (sub_1801354F0.c)
 * Callees:
 *     sub_180226814 @ 0x180226814 (sub_180226814.c)
 */

__int64 __fastcall sub_1803DD020(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 24);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 24), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)sub_180226814((volatile signed __int32 *)(2 * v1 + 16));
}
