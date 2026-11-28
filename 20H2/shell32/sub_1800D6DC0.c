/*
 * XREFs of sub_1800D6DC0 @ 0x1800D6DC0
 * Callers:
 *     sub_1800D67D0 @ 0x1800D67D0 (sub_1800D67D0.c)
 *     sub_1801CF5A0 @ 0x1801CF5A0 (sub_1801CF5A0.c)
 *     sub_1801D8E3C @ 0x1801D8E3C (sub_1801D8E3C.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800D6EF4 @ 0x1800D6EF4 (sub_1800D6EF4.c)
 *     sub_1800D6FC0 @ 0x1800D6FC0 (sub_1800D6FC0.c)
 *     sub_1800D7148 @ 0x1800D7148 (sub_1800D7148.c)
 */

__int64 sub_1800D6DC0()
{
  unsigned int v0; // edi
  LPVOID v1; // rax
  __int64 v2; // rbx

  v0 = 1;
  v1 = sub_180040F50(0x420uLL);
  if ( v1 )
    v2 = sub_1800D6EF4(v1);
  else
    v2 = 0LL;
  if ( v2 )
  {
    if ( !qword_1806D9EF0 && (unsigned int)sub_1800D7148(v2) )
    {
      ReleaseMutex(*(HANDLE *)(v2 + 1040));
      v0 = 0;
    }
    sub_1800D6FC0(v2);
  }
  return v0;
}
