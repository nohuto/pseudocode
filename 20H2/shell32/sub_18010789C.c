/*
 * XREFs of sub_18010789C @ 0x18010789C
 * Callers:
 *     sub_18010779C @ 0x18010779C (sub_18010779C.c)
 *     sub_180415B90 @ 0x180415B90 (sub_180415B90.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18010789C(void **a1, void *a2)
{
  void *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    CloseThemeData(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
