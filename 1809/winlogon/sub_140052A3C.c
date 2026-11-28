/*
 * XREFs of sub_140052A3C @ 0x140052A3C
 * Callers:
 *     sub_14002BA20 @ 0x14002BA20 (sub_14002BA20.c)
 *     sub_1400503C8 @ 0x1400503C8 (sub_1400503C8.c)
 *     sub_140051C68 @ 0x140051C68 (sub_140051C68.c)
 * Callees:
 *     sub_140009D00 @ 0x140009D00 (sub_140009D00.c)
 */

void __fastcall sub_140052A3C(void **a1, void *a2)
{
  void *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    sub_140009D00(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
