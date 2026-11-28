/*
 * XREFs of sub_1800295DC @ 0x1800295DC
 * Callers:
 *     sub_180029384 @ 0x180029384 (sub_180029384.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18050E5B8 @ 0x18050E5B8 (sub_18050E5B8.c)
 */

__int64 __fastcall sub_1800295DC(__int64 a1)
{
  int v1; // ebx
  __int64 v3; // rsi
  int v4; // eax
  unsigned int v6; // esi

  v1 = 0;
  v3 = 0LL;
  do
  {
    if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 32) )
      break;
    v4 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 24) + 8 * v3))();
    v3 = (unsigned int)(v3 + 1);
    v1 = v4;
  }
  while ( v4 >= 0 );
  if ( v1 >= 0 && *(_QWORD *)(a1 + 48) )
  {
    v6 = 0;
    do
    {
      if ( v6 >= *(_DWORD *)(a1 + 56) )
        break;
      v1 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 48) + 16LL * v6))();
      if ( v1 < 0 )
        sub_18050E5B8(a1, v6);
      ++v6;
    }
    while ( v1 >= 0 );
  }
  return (unsigned int)v1;
}
