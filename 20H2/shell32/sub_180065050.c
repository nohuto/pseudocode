/*
 * XREFs of sub_180065050 @ 0x180065050
 * Callers:
 *     sub_18002D17C @ 0x18002D17C (sub_18002D17C.c)
 *     sub_180060960 @ 0x180060960 (sub_180060960.c)
 *     sub_1800624F8 @ 0x1800624F8 (sub_1800624F8.c)
 *     sub_180064D70 @ 0x180064D70 (sub_180064D70.c)
 *     sub_180064EB4 @ 0x180064EB4 (sub_180064EB4.c)
 *     sub_1801C3FF4 @ 0x1801C3FF4 (sub_1801C3FF4.c)
 *     sub_18057E0F0 @ 0x18057E0F0 (sub_18057E0F0.c)
 * Callees:
 *     sub_1801C3970 @ 0x1801C3970 (sub_1801C3970.c)
 */

void __fastcall sub_180065050(_TP_TIMER **a1, _TP_TIMER *a2)
{
  _TP_TIMER *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    sub_1801C3970(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
