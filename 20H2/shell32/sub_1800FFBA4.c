/*
 * XREFs of sub_1800FFBA4 @ 0x1800FFBA4
 * Callers:
 *     sub_1800FF8E8 @ 0x1800FF8E8 (sub_1800FF8E8.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800FFBA4(void **a1, void *a2)
{
  void *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    DeleteObject(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
