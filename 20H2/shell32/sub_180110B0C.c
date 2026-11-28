/*
 * XREFs of sub_180110B0C @ 0x180110B0C
 * Callers:
 *     sub_180110AD0 @ 0x180110AD0 (sub_180110AD0.c)
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 */

int __fastcall sub_180110B0C(_QWORD *a1)
{
  __int64 (__fastcall **v2)(); // rax
  void *v3; // rcx
  LPVOID *v4; // rcx

  *a1 = off_1805A6690;
  v2 = off_1805A6658;
  a1[1] = off_1805A6658;
  v3 = (void *)a1[3];
  if ( v3 )
    LODWORD(v2) = CloseHandle(v3);
  a1[3] = 2004318071LL;
  v4 = (LPVOID *)a1[4];
  if ( v4 )
  {
    LODWORD(v2) = sub_180069B90(v4);
    a1[4] = 0LL;
  }
  return (int)v2;
}
