/*
 * XREFs of sub_18008F6AC @ 0x18008F6AC
 * Callers:
 *     sub_18008E958 @ 0x18008E958 (sub_18008E958.c)
 *     sub_1801B3D40 @ 0x1801B3D40 (sub_1801B3D40.c)
 * Callees:
 *     sub_18008F700 @ 0x18008F700 (sub_18008F700.c)
 */

_QWORD *sub_18008F6AC()
{
  _QWORD *v0; // rbx
  void *v1; // rdi
  _QWORD *v2; // rax

  v0 = 0LL;
  v1 = (void *)sub_18008F700(0LL, 0LL);
  if ( v1 )
  {
    v2 = LocalAlloc(0x40u, 8uLL);
    v0 = v2;
    if ( v2 )
      *v2 = v1;
    else
      LocalFree(v1);
  }
  return v0;
}
