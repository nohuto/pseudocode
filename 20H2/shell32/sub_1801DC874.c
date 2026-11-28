/*
 * XREFs of sub_1801DC874 @ 0x1801DC874
 * Callers:
 *     sub_1801E181B @ 0x1801E181B (sub_1801E181B.c)
 *     sub_1801E18EF @ 0x1801E18EF (sub_1801E18EF.c)
 *     sub_1801E1997 @ 0x1801E1997 (sub_1801E1997.c)
 *     sub_1801E1A3F @ 0x1801E1A3F (sub_1801E1A3F.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     MultiByteToWideChar @ 0x180112D33 (MultiByteToWideChar.c)
 *     WindowsDeleteStringBuffer @ 0x18011D64B (WindowsDeleteStringBuffer.c)
 *     WindowsPreallocateStringBuffer @ 0x18011D669 (WindowsPreallocateStringBuffer.c)
 *     sub_1801BBF10 @ 0x1801BBF10 (sub_1801BBF10.c)
 *     sub_1801E1AEC @ 0x1801E1AEC (sub_1801E1AEC.c)
 */

// Hidden C++ exception states: #wind=1
WCHAR *__fastcall sub_1801DC874(WCHAR *a1, const CHAR **a2)
{
  const CHAR *v3; // rsi
  __int64 v4; // rdi
  UINT32 v5; // eax
  int cchWideChar; // ebp
  HRESULT v7; // eax
  WCHAR *charBuffer[2]; // [rsp+30h] [rbp-28h] BYREF

  charBuffer[0] = a1;
  v3 = *a2;
  v4 = -1LL;
  do
    ++v4;
  while ( v3[v4] );
  v5 = MultiByteToWideChar(0xFDE9u, 0, v3, v4, 0LL, 0);
  cchWideChar = v5;
  if ( v5 )
  {
    *(_OWORD *)charBuffer = 0LL;
    v7 = WindowsPreallocateStringBuffer(v5, charBuffer, (HSTRING_BUFFER *)&charBuffer[1]);
    if ( v7 < 0 )
      sub_1801BBF10(v7);
    MultiByteToWideChar(0xFDE9u, 0, v3, v4, charBuffer[0], cchWideChar);
    sub_1801E1AEC(charBuffer, a1);
    if ( charBuffer[1] )
      WindowsDeleteStringBuffer((HSTRING_BUFFER)charBuffer[1]);
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)a1 = 0LL;
  }
  return a1;
}
