/*
 * XREFs of sub_1C0060794 @ 0x1C0060794
 * Callers:
 *     sub_1C0066930 @ 0x1C0066930 (sub_1C0066930.c)
 *     ArbQueryConflict @ 0x1C006F090 (ArbQueryConflict.c)
 * Callees:
 *     <none>
 */

void sub_1C0060794()
{
  _QWORD *v0; // rcx
  _QWORD *v1; // rbx

  v0 = qword_1C00358D8;
  if ( qword_1C00358D8 )
  {
    do
    {
      v1 = (_QWORD *)*v0;
      ExFreePoolWithTag(v0, 0x42696350u);
      v0 = v1;
    }
    while ( v1 );
  }
}
