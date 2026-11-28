/*
 * XREFs of sub_180217DCC @ 0x180217DCC
 * Callers:
 *     sub_18011DFEC @ 0x18011DFEC (sub_18011DFEC.c)
 *     sub_18044174C @ 0x18044174C (sub_18044174C.c)
 *     sub_1804443AC @ 0x1804443AC (sub_1804443AC.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180217DCC(void **a1, void *a2)
{
  void *v2; // rbp
  DWORD LastError; // ebx

  v2 = *a1;
  if ( (char *)*a1 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    LastError = GetLastError();
    CloseHandle(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
