/*
 * XREFs of sub_1C002B8CC @ 0x1C002B8CC
 * Callers:
 *     sub_1C002B6B4 @ 0x1C002B6B4 (sub_1C002B6B4.c)
 * Callees:
 *     sub_1C0029F8C @ 0x1C0029F8C (sub_1C0029F8C.c)
 *     sub_1C002ADE0 @ 0x1C002ADE0 (sub_1C002ADE0.c)
 */

__int64 __fastcall sub_1C002B8CC(int a1, __int64 a2, __int64 a3)
{
  _QWORD *PoolWithTag; // rax
  int v7; // ebx

  *(_DWORD *)(a3 + 64) = 0;
  *(_BYTE *)(a3 + 1) = 1;
  PoolWithTag = ExAllocatePoolWithTag(PoolType, 8uLL, 0x43627355u);
  *(_QWORD *)(a3 + 8) = PoolWithTag;
  if ( PoolWithTag )
  {
    *PoolWithTag = *(_QWORD *)(a2 + 32);
    v7 = sub_1C0029F8C(a1, a2, (_UNICODE_STRING *)a3);
  }
  else
  {
    v7 = -1073741670;
  }
  if ( v7 < 0 )
    sub_1C002ADE0((__m128 *)a3);
  return (unsigned int)v7;
}
