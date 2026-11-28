/*
 * XREFs of sub_1400529E4 @ 0x1400529E4
 * Callers:
 *     sub_140038100 @ 0x140038100 (sub_140038100.c)
 *     sub_140050558 @ 0x140050558 (sub_140050558.c)
 *     sub_14005076C @ 0x14005076C (sub_14005076C.c)
 *     sub_140050A4C @ 0x140050A4C (sub_140050A4C.c)
 * Callees:
 *     sub_140009C84 @ 0x140009C84 (sub_140009C84.c)
 */

void __fastcall sub_1400529E4(void **a1, void *a2)
{
  void *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    sub_140009C84(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
