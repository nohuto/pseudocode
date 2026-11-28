/*
 * XREFs of sub_14003753C @ 0x14003753C
 * Callers:
 *     sub_140036EAC @ 0x140036EAC (sub_140036EAC.c)
 *     sub_140037004 @ 0x140037004 (sub_140037004.c)
 *     sub_1400372D0 @ 0x1400372D0 (sub_1400372D0.c)
 * Callees:
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 *     sub_1400503A8 @ 0x1400503A8 (sub_1400503A8.c)
 */

void __fastcall sub_14003753C(__int64 *a1, __int64 a2)
{
  __int64 v2; // rsi
  char v5; // [rsp+30h] [rbp+8h] BYREF
  DWORD LastError; // [rsp+34h] [rbp+Ch]

  v2 = *a1;
  if ( *a1 )
  {
    v5 = 0;
    LastError = GetLastError();
    sub_140038BF0(v2);
    sub_1400503A8(&v5);
  }
  *a1 = a2;
}
