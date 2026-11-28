/*
 * XREFs of sub_18002D674 @ 0x18002D674
 * Callers:
 *     sub_18002D17C @ 0x18002D17C (sub_18002D17C.c)
 *     sub_18002D4F0 @ 0x18002D4F0 (sub_18002D4F0.c)
 *     sub_18057E0F0 @ 0x18057E0F0 (sub_18057E0F0.c)
 * Callees:
 *     sub_18058277C @ 0x18058277C (sub_18058277C.c)
 */

void __fastcall sub_18002D674(void **a1, void *a2)
{
  void *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    sub_18058277C(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
