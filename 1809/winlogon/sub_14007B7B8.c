/*
 * XREFs of sub_14007B7B8 @ 0x14007B7B8
 * Callers:
 *     sub_14007BF20 @ 0x14007BF20 (sub_14007BF20.c)
 * Callees:
 *     sub_14007C9D0 @ 0x14007C9D0 (sub_14007C9D0.c)
 */

signed __int32 __fastcall sub_14007B7B8(__int64 a1, __int64 a2)
{
  signed __int32 result; // eax
  WCHAR *v4; // rdi
  unsigned __int64 v5; // rbx
  UINT SystemWindowsDirectoryW; // ecx
  unsigned __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0LL;
  result = sub_14007C9D0(a1, a2, &v7, L"\\\\.\\");
  v4 = (WCHAR *)(a1 + 2 * v7);
  v5 = 260 - v7;
  if ( (int)(result + 0x80000000) >= 0 && result != -2147024774 )
  {
    v5 = v7;
    v4 = (WCHAR *)v7;
  }
  if ( result >= 0 )
  {
    if ( v5 > 0xFFFFFFFF )
    {
      return -2147024362;
    }
    else
    {
      SystemWindowsDirectoryW = GetSystemWindowsDirectoryW(v4, v5);
      if ( SystemWindowsDirectoryW )
      {
        v4[2] = 0;
        result = 0;
        if ( SystemWindowsDirectoryW > (unsigned int)v5 )
          return -2147024809;
      }
      else
      {
        result = GetLastError();
        if ( result > 0 )
          return (unsigned __int16)result | 0x80070000;
      }
    }
  }
  return result;
}
