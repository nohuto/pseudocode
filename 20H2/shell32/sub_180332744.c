/*
 * XREFs of sub_180332744 @ 0x180332744
 * Callers:
 *     sub_1803327B0 @ 0x1803327B0 (sub_1803327B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803356D8 @ 0x1803356D8 (sub_1803356D8.c)
 */

__int64 __fastcall sub_180332744(__int64 a1, int a2)
{
  unsigned int v4; // ebx
  int v5; // edi

  v4 = 0;
  v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 392) + 32LL))(*(_QWORD *)(a1 + 392));
  if ( v5 > 0 )
  {
    while ( (int)sub_1803356D8(a1, v4) < a2 )
    {
      if ( (int)++v4 >= v5 )
        return (unsigned int)v5;
    }
    return v4;
  }
  return (unsigned int)v5;
}
