/*
 * XREFs of NtfsSetIoContextAsync @ 0x1C00161C0
 * Callers:
 *     NtfsCommonWrite @ 0x1C000C760 (NtfsCommonWrite.c)
 *     NtfsCommonRead @ 0x1C00166B0 (NtfsCommonRead.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall NtfsSetIoContextAsync(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  _DWORD *result; // rax

  *(_QWORD *)(*(_QWORD *)(a1 + 200) + 40LL) = a5;
  *(_QWORD *)(*(_QWORD *)(a1 + 200) + 48LL) = KeGetCurrentThread();
  *(_DWORD *)(*(_QWORD *)(a1 + 200) + 56LL) = a3;
  *(_QWORD *)(*(_QWORD *)(a1 + 200) + 64LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 200) + 72LL) = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 104LL);
  result = *(_DWORD **)(a1 + 200);
  *result |= 4u;
  if ( (*(_DWORD *)(a2 + 496) & 0x400000) != 0 )
  {
    result = *(_DWORD **)(a1 + 200);
    *result |= 0x20u;
  }
  if ( a4 )
  {
    result = (_DWORD *)*(unsigned int *)(a4 + 4);
    if ( ((unsigned __int8)result & 0x10) == 0 )
    {
      **(_DWORD **)(a1 + 200) |= 0x200u;
      result = (_DWORD *)*(unsigned int *)(a4 + 4);
    }
    if ( ((unsigned __int8)result & 0x20) == 0 )
    {
      **(_DWORD **)(a1 + 200) |= 0x400u;
      result = (_DWORD *)*(unsigned int *)(a4 + 4);
    }
    if ( ((unsigned __int8)result & 0x40) == 0 )
    {
      result = *(_DWORD **)(a1 + 200);
      *result |= 0x800u;
    }
  }
  return result;
}
