/*
 * XREFs of sub_1800C440C @ 0x1800C440C
 * Callers:
 *     sub_180037600 @ 0x180037600 (sub_180037600.c)
 *     sub_18008AEEC @ 0x18008AEEC (sub_18008AEEC.c)
 *     sub_18026CE84 @ 0x18026CE84 (sub_18026CE84.c)
 *     sub_18026E110 @ 0x18026E110 (sub_18026E110.c)
 *     sub_1802EFEB4 @ 0x1802EFEB4 (sub_1802EFEB4.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800C440C(HICON *a1, HICON a2)
{
  HICON v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    DestroyIcon(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
