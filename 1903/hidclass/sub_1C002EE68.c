/*
 * XREFs of sub_1C002EE68 @ 0x1C002EE68
 * Callers:
 *     sub_1C000D960 @ 0x1C000D960 (sub_1C000D960.c)
 * Callees:
 *     sub_1C000C1A0 @ 0x1C000C1A0 (sub_1C000C1A0.c)
 *     sub_1C000E9C0 @ 0x1C000E9C0 (sub_1C000E9C0.c)
 *     sub_1C002EF40 @ 0x1C002EF40 (sub_1C002EF40.c)
 */

__int64 __fastcall sub_1C002EE68(__int64 a1)
{
  int v1; // edi
  unsigned int v3; // esi

  v1 = 0;
  v3 = 2;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 296LL) )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C000C1A0(*(_QWORD *)(a1 + 616), 2, 5, 10, (__int64)&unk_1C001E1E0, *(_QWORD *)a1);
    *(_DWORD *)(a1 + 160) = 0;
    *(_QWORD *)(a1 + 168) = MmBadPointer;
  }
  else if ( (unsigned int)sub_1C000E9C0(a1) )
  {
    while ( 1 )
    {
      *(_DWORD *)(a1 + 160) = v3;
      v3 >>= 1;
      v1 = sub_1C002EF40(a1);
      if ( v1 >= 0 )
        break;
      if ( v3 < 2 )
      {
        *(_DWORD *)(a1 + 160) = 0;
        return (unsigned int)v1;
      }
    }
    _InterlockedExchange((volatile __int32 *)(a1 + 208), 1);
  }
  return (unsigned int)v1;
}
