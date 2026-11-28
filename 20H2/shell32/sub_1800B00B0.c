/*
 * XREFs of sub_1800B00B0 @ 0x1800B00B0
 * Callers:
 *     sub_18012F120 @ 0x18012F120 (sub_18012F120.c)
 *     sub_18012F130 @ 0x18012F130 (sub_18012F130.c)
 * Callees:
 *     sub_180226814 @ 0x180226814 (sub_180226814.c)
 */

__int64 __fastcall sub_1800B00B0(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 56);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 56), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)sub_180226814(2 * v1 + 16, (unsigned __int64)v1 >> 63, a1);
}
