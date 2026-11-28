/*
 * XREFs of sub_180447998 @ 0x180447998
 * Callers:
 *     sub_180444650 @ 0x180444650 (sub_180444650.c)
 *     sub_180445CC0 @ 0x180445CC0 (sub_180445CC0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180447998(_QWORD *a1)
{
  unsigned int v1; // edi
  unsigned int v3; // ebx
  HANDLE EventW; // rax

  v1 = 0;
  a1[3] = 0LL;
  a1[4] = 0LL;
  if ( !a1[6] )
  {
    v3 = -2147024882;
    EventW = CreateEventW(0LL, 0, 1, 0LL);
    a1[6] = EventW;
    if ( EventW )
      return 0;
    return v3;
  }
  return v1;
}
