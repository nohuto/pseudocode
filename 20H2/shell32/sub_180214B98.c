/*
 * XREFs of sub_180214B98 @ 0x180214B98
 * Callers:
 *     sub_18020F004 @ 0x18020F004 (sub_18020F004.c)
 *     sub_180217A00 @ 0x180217A00 (sub_180217A00.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180214B98(_QWORD *a1)
{
  void *v2; // rcx
  BOOL result; // eax
  void *v4; // rcx
  void *v5; // rcx

  v2 = (void *)a1[9];
  if ( v2 )
  {
    result = CloseHandle(v2);
    a1[9] = 0LL;
  }
  v4 = (void *)a1[10];
  if ( v4 )
  {
    result = CloseHandle(v4);
    a1[10] = 0LL;
  }
  v5 = (void *)a1[8];
  if ( v5 )
  {
    result = CloseHandle(v5);
    a1[8] = 0LL;
  }
  return result;
}
