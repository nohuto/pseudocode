/*
 * XREFs of sub_1801BBEA8 @ 0x1801BBEA8
 * Callers:
 *     sub_180064EB4 @ 0x180064EB4 (sub_180064EB4.c)
 *     sub_1800B3F24 @ 0x1800B3F24 (sub_1800B3F24.c)
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 * Callees:
 *     sub_1800B8BD0 @ 0x1800B8BD0 (sub_1800B8BD0.c)
 */

void __fastcall sub_1801BBEA8(void **a1, void *a2)
{
  void *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    sub_1800B8BD0(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
