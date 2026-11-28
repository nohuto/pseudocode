/*
 * XREFs of sub_18049CEF0 @ 0x18049CEF0
 * Callers:
 *     sub_180137FF0 @ 0x180137FF0 (sub_180137FF0.c)
 *     sub_180138000 @ 0x180138000 (sub_180138000.c)
 *     sub_180138010 @ 0x180138010 (sub_180138010.c)
 *     sub_180138020 @ 0x180138020 (sub_180138020.c)
 *     sub_180138030 @ 0x180138030 (sub_180138030.c)
 *     sub_180138040 @ 0x180138040 (sub_180138040.c)
 *     sub_180138050 @ 0x180138050 (sub_180138050.c)
 *     sub_180138060 @ 0x180138060 (sub_180138060.c)
 *     sub_180138070 @ 0x180138070 (sub_180138070.c)
 * Callees:
 *     sub_180226814 @ 0x180226814 (sub_180226814.c)
 */

__int64 __fastcall sub_18049CEF0(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 104);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 104), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)sub_180226814((volatile signed __int32 *)(2 * v1 + 16));
}
