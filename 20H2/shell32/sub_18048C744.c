/*
 * XREFs of sub_18048C744 @ 0x18048C744
 * Callers:
 *     sub_18048E61C @ 0x18048E61C (sub_18048E61C.c)
 * Callees:
 *     <none>
 */

_QWORD *sub_18048C744()
{
  _QWORD *v0; // rax
  _QWORD *v1; // rbx

  v0 = LocalAlloc(0x40u, 0x460uLL);
  v1 = v0;
  if ( v0 )
  {
    *(_DWORD *)v0 = 1;
    v0[7] = CreateEventW(0LL, 1, 0, 0LL);
  }
  return v1;
}
