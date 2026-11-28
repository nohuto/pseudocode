/*
 * XREFs of sub_1802945F0 @ 0x1802945F0
 * Callers:
 *     sub_180130EC0 @ 0x180130EC0 (sub_180130EC0.c)
 *     sub_180130ED0 @ 0x180130ED0 (sub_180130ED0.c)
 *     sub_180130EE0 @ 0x180130EE0 (sub_180130EE0.c)
 * Callees:
 *     sub_180226814 @ 0x180226814 (sub_180226814.c)
 */

__int64 __fastcall sub_1802945F0(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 40);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 40), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)sub_180226814((volatile signed __int32 *)(2 * v1 + 16));
}
