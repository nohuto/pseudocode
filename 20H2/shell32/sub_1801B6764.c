/*
 * XREFs of sub_1801B6764 @ 0x1801B6764
 * Callers:
 *     SheChangeDirA @ 0x1801B6350 (SheChangeDirA.c)
 *     SheSetCurDrive @ 0x1801B6C30 (SheSetCurDrive.c)
 * Callees:
 *     sub_18002B728 @ 0x18002B728 (sub_18002B728.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801B6B64 @ 0x1801B6B64 (sub_1801B6B64.c)
 *     sub_1801B6CA8 @ 0x1801B6CA8 (sub_1801B6CA8.c)
 */

__int64 __fastcall sub_1801B6764(WCHAR *a1)
{
  unsigned __int16 v2; // ax
  WCHAR v3; // cx
  WCHAR v4; // di
  WCHAR v5; // ax
  WCHAR *v6; // rax
  __int64 v8; // rax
  LPWSTR v9; // rcx
  __int64 v10; // rdx
  DWORD FileAttributesW; // eax
  LPWSTR FilePart; // [rsp+28h] [rbp-E0h] BYREF
  __int16 v13; // [rsp+30h] [rbp-D8h] BYREF
  WCHAR v14; // [rsp+32h] [rbp-D6h]
  int v15; // [rsp+34h] [rbp-D4h]
  WCHAR FileName; // [rsp+38h] [rbp-D0h] BYREF
  __int16 v17; // [rsp+3Ah] [rbp-CEh]
  __int16 v18; // [rsp+3Ch] [rbp-CCh] BYREF
  WCHAR Buffer[264]; // [rsp+248h] [rbp+140h] BYREF

  memset(Buffer, 0, 0x208uLL);
  GetCurrentDirectoryW(0x104u, Buffer);
  v2 = (unsigned __int16)CharUpperW((LPWSTR)Buffer[0]);
  v3 = *a1;
  v4 = v2;
  v13 = 61;
  if ( IsCharAlphaW(v3) && a1[1] == 58 )
  {
    v5 = (unsigned __int16)CharUpperW((LPWSTR)*a1);
    a1 += 2;
  }
  else
  {
    v5 = v4;
  }
  v14 = v5;
  v15 = 58;
  if ( *a1 == 92 || *a1 == 47 )
  {
    FileName = v5;
    v9 = (LPWSTR)&v18;
    v17 = 58;
    v10 = 258LL;
  }
  else
  {
    v6 = (WCHAR *)sub_1801B6B64(&v13);
    FilePart = v6;
    if ( v6 )
    {
      if ( (int)sub_18002B728(&FileName, 260LL, (__int64)v6) < 0 )
        return 111LL;
    }
    else
    {
      FileName = v14;
      v17 = v15;
      v18 = 0;
    }
    v8 = -1LL;
    do
      ++v8;
    while ( *(&FileName + v8) );
    FilePart = &FileName + v8;
    *FilePart++ = 92;
    v9 = FilePart;
    v10 = 260 - (FilePart - &FileName);
  }
  if ( (int)sub_18002B728(v9, v10, (__int64)a1) < 0 )
    return 111LL;
  if ( !GetFullPathNameW(&FileName, 0x104u, Buffer, &FilePart) )
    return 5LL;
  FileAttributesW = GetFileAttributesW(Buffer);
  if ( FileAttributesW == -1 || (FileAttributesW & 0x10) == 0 )
    return 5LL;
  if ( (unsigned int)sub_1801B6CA8(&v13, Buffer) )
    return 8LL;
  SetCurrentDirectoryW(Buffer);
  if ( (int)sub_18002B728(word_1806DA4C0, 260LL, (__int64)Buffer) < 0 )
    return 111LL;
  return 0LL;
}
