/*
 * XREFs of sub_1801DC6F0 @ 0x1801DC6F0
 * Callers:
 *     sub_18011F520 @ 0x18011F520 (sub_18011F520.c)
 *     sub_18011F5E4 @ 0x18011F5E4 (sub_18011F5E4.c)
 *     sub_18011F6A8 @ 0x18011F6A8 (sub_18011F6A8.c)
 * Callees:
 *     GetLastError @ 0x180112D3F (GetLastError.c)
 *     sub_1801BBF10 @ 0x1801BBF10 (sub_1801BBF10.c)
 */

__int64 __fastcall sub_1801DC6F0(__int64 a1)
{
  signed int LastError; // eax

  if ( !a1 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    sub_1801BBF10(LastError);
  }
  return a1;
}
