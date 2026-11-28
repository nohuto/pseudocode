/*
 * XREFs of sub_1801CAD10 @ 0x1801CAD10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800D6EF4 @ 0x1800D6EF4 (sub_1800D6EF4.c)
 *     sub_1800D6FC0 @ 0x1800D6FC0 (sub_1800D6FC0.c)
 *     sub_1800D7148 @ 0x1800D7148 (sub_1800D7148.c)
 */

__int64 sub_1801CAD10()
{
  LPVOID v0; // rax
  unsigned int v1; // ebx
  __int64 v2; // rdi

  v0 = sub_180040F50(0x420uLL);
  v1 = 0;
  if ( v0 )
    v2 = sub_1800D6EF4((__int64)v0);
  else
    v2 = 0LL;
  if ( v2 )
  {
    if ( !qword_1806D9EF0 && (unsigned int)sub_1800D7148(v2) )
    {
      ReleaseMutex(*(HANDLE *)(v2 + 1040));
      v1 = 1;
    }
    sub_1800D6FC0((volatile signed __int32 *)v2);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
