/*
 * XREFs of sub_1C0024474 @ 0x1C0024474
 * Callers:
 *     sub_1C00244C0 @ 0x1C00244C0 (sub_1C00244C0.c)
 * Callees:
 *     sub_1C0003FE0 @ 0x1C0003FE0 (sub_1C0003FE0.c)
 *     sub_1C0024560 @ 0x1C0024560 (sub_1C0024560.c)
 */

__int64 __fastcall sub_1C0024474(__int64 a1)
{
  __int64 i; // rbx
  __int64 result; // rax

  for ( i = *(_QWORD *)(a1 + 152); i; i = *(_QWORD *)(i + 152) )
  {
    result = sub_1C0024560(i);
    if ( *(_DWORD *)(i + 1096) == 1 )
      result = sub_1C0003FE0(i, 4u, 5, 0LL);
  }
  return result;
}
