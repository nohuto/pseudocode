/*
 * XREFs of sub_180069900 @ 0x180069900
 * Callers:
 *     sub_180069434 @ 0x180069434 (sub_180069434.c)
 *     sub_18007888C @ 0x18007888C (sub_18007888C.c)
 *     sub_180078A48 @ 0x180078A48 (sub_180078A48.c)
 *     sub_1800790E0 @ 0x1800790E0 (sub_1800790E0.c)
 *     sub_180085644 @ 0x180085644 (sub_180085644.c)
 *     sub_1800A48D8 @ 0x1800A48D8 (sub_1800A48D8.c)
 *     sub_1800A5440 @ 0x1800A5440 (sub_1800A5440.c)
 *     sub_1800DFC54 @ 0x1800DFC54 (sub_1800DFC54.c)
 *     sub_1800F1C24 @ 0x1800F1C24 (sub_1800F1C24.c)
 *     sub_180109B5C @ 0x180109B5C (sub_180109B5C.c)
 *     sub_1801F6988 @ 0x1801F6988 (sub_1801F6988.c)
 *     sub_180230BB0 @ 0x180230BB0 (sub_180230BB0.c)
 *     sub_18032F4D0 @ 0x18032F4D0 (sub_18032F4D0.c)
 *     sub_18039FC80 @ 0x18039FC80 (sub_18039FC80.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_180069900(__int64 a1)
{
  __int64 result; // rax
  HANDLE ProcessHeap; // rax

  if ( *(_QWORD *)(a1 + 8) )
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, *(LPVOID *)(a1 + 8)) && sub_180036360() < 0 )
      return 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  result = 1LL;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)a1 = 0;
  return result;
}
