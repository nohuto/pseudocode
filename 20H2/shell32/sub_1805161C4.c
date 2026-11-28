/*
 * XREFs of sub_1805161C4 @ 0x1805161C4
 * Callers:
 *     sub_180514BB8 @ 0x180514BB8 (sub_180514BB8.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 */

__int64 __fastcall sub_1805161C4(LPCWCH lpWideCharStr, __int64 a2, LPSTR *a3)
{
  int v5; // eax
  __int64 v6; // rcx
  int v7; // edi
  int v8; // ebx
  LPSTR v9; // rdi
  int cbMultiByte; // [rsp+28h] [rbp-20h]
  LPSTR lpMultiByteStr; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = WideCharToMultiByte(0, 0, lpWideCharStr, -1, 0LL, 0, 0LL, 0LL);
  v7 = v5;
  if ( !v5 )
    return (unsigned int)sub_180036360();
  v8 = sub_1800A6F0C(v6, 1, v5, (void **)&lpMultiByteStr);
  if ( v8 >= 0 )
  {
    cbMultiByte = v7;
    v9 = lpMultiByteStr;
    if ( WideCharToMultiByte(0, 0, lpWideCharStr, -1, lpMultiByteStr, cbMultiByte, 0LL, 0LL) )
    {
      *a3 = v9;
      return (unsigned int)v8;
    }
    CoTaskMemFree(v9);
    return (unsigned int)sub_180036360();
  }
  return (unsigned int)v8;
}
