/*
 * XREFs of sub_1800361FC @ 0x1800361FC
 * Callers:
 *     sub_180120700 @ 0x180120700 (sub_180120700.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 */

__int64 __fastcall sub_1800361FC(void *a1, void *a2)
{
  signed int LastError; // eax
  unsigned int v3; // ebx
  __int64 result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( GetFileInformationByHandleEx(a1, FileRemoteProtocolInfo, a2, 0x74u) )
    return 0LL;
  LastError = GetLastError();
  v3 = LastError;
  if ( LastError > 0 )
    v3 = (unsigned __int16)LastError | 0x80070000;
  result = 2147942487LL;
  if ( v3 != -2147024809 )
  {
    if ( (v3 & 0x80000000) != 0 )
    {
      sub_18006CA9C(retaddr, 929LL, "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/filesystem.h", v3);
      return v3;
    }
    return 0LL;
  }
  return result;
}
