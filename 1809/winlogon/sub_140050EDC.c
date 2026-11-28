/*
 * XREFs of sub_140050EDC @ 0x140050EDC
 * Callers:
 *     sub_140050F48 @ 0x140050F48 (sub_140050F48.c)
 *     sub_140051DF8 @ 0x140051DF8 (sub_140051DF8.c)
 *     sub_140051E8C @ 0x140051E8C (sub_140051E8C.c)
 * Callees:
 *     sub_140051F18 @ 0x140051F18 (sub_140051F18.c)
 */

DWORD __fastcall sub_140050EDC(int a1, int a2, int a3, __int64 a4, int a5, __int64 a6)
{
  DWORD result; // eax

  result = GetLastError();
  if ( !result )
  {
    sub_140051F18(a1, a2, a3, 0, 0LL, a6, 2, -2147024228);
    return 668;
  }
  return result;
}
