/*
 * XREFs of sub_18055DEA0 @ 0x18055DEA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802278D0 @ 0x1802278D0 (sub_1802278D0.c)
 *     sub_180524954 @ 0x180524954 (sub_180524954.c)
 *     sub_18055CB84 @ 0x18055CB84 (sub_18055CB84.c)
 */

__int64 __fastcall sub_18055DEA0(__int64 a1, HSTRING a2, _DWORD *a3)
{
  const WCHAR *StringRawBuffer; // rbp
  int v6; // r14d
  char v7; // di
  unsigned int v8; // ebx
  HSTRING string; // [rsp+70h] [rbp+18h] BYREF

  if ( !a3 )
    sub_180524954();
  *a3 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v6 = sub_1802278D0(a2, &string, 0LL);
  if ( v6 >= 0 )
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v7 = 0;
  v8 = 0;
  do
  {
    if ( v8 >= 0x2C )
      break;
    if ( CompareStringOrdinal(StringRawBuffer, -1, (&off_1805DDDF0)[2 * v8], -1, 0) == 2 )
    {
      v7 = 1;
      *a3 = *((_DWORD *)&off_1805DDDF0 + 4 * v8 + 2);
    }
    ++v8;
  }
  while ( !v7 );
  if ( !v7 && !sub_18055CB84((__int64)StringRawBuffer) )
    sub_180524954();
  WindowsDeleteString(string);
  return (unsigned int)v6;
}
