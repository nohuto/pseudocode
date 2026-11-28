/*
 * XREFs of SheChangeDirExW @ 0x1801B63D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002B728 @ 0x18002B728 (sub_18002B728.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801117F8 (__report_rangecheckfailure.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801B6B64 @ 0x1801B6B64 (sub_1801B6B64.c)
 *     sub_1801B6B9C @ 0x1801B6B9C (sub_1801B6B9C.c)
 *     sub_1801B6CA8 @ 0x1801B6CA8 (sub_1801B6CA8.c)
 *     sub_1801B6CEC @ 0x1801B6CEC (sub_1801B6CEC.c)
 *     sub_1801B6D80 @ 0x1801B6D80 (sub_1801B6D80.c)
 */

__int64 __fastcall SheChangeDirExW(const WCHAR *a1)
{
  int v2; // edi
  unsigned int v3; // eax
  int v4; // r8d
  __int64 v5; // r11
  int v6; // eax
  __int64 v8; // rax
  DWORD FileAttributesW; // eax
  DWORD v10; // ebx
  __int64 v11; // rax
  WCHAR *v12; // rcx
  __int64 v13; // r8
  WCHAR *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  char *v17; // r9
  WCHAR v18; // r8
  WCHAR *v19; // rax
  LPWSTR FilePart; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR Buffer[264]; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v22; // [rsp+258h] [rbp+150h] BYREF
  _WORD v23[263]; // [rsp+25Ah] [rbp+152h] BYREF
  WCHAR pszPath[264]; // [rsp+468h] [rbp+360h] BYREF

  memset(Buffer, 0, 0x208uLL);
  v2 = 0;
  if ( a1 && *a1 && (v3 = sub_1801B6B9C(a1), v3 != -1) )
  {
    if ( v3 > 0x7FFFFFFEuLL || (int)sub_1801B6D80((unsigned int)v23, 259, v4, (_DWORD)a1, v3) < 0 )
      return 111LL;
    a1 += v5;
  }
  else
  {
    GetCurrentDirectoryW(0x104u, Buffer);
    if ( (int)sub_18002B728(v23, 259LL, (__int64)Buffer) < 0 )
      return 111LL;
  }
  v22 = 61;
  v6 = sub_1801B6B9C(v23);
  if ( v6 != -1 )
  {
    if ( 2 * (unsigned __int64)(unsigned int)(v6 + 1) >= 0x208 )
      _report_rangecheckfailure();
    v23[v6 + 1 - 1] = 0;
  }
  if ( v6 == 2 )
    v23[0] = (unsigned __int16)CharUpperW((LPWSTR)v23[0]);
  if ( a1 && (*a1 == 47 || *a1 == 92) )
  {
    if ( (int)sub_18002B728(pszPath, 260LL, (__int64)v23) < 0 || (int)sub_1801B6CEC(pszPath, 260LL, a1) < 0 )
      return 111LL;
  }
  else
  {
    v8 = sub_1801B6B64(&v22);
    if ( v8 )
    {
      if ( (int)sub_18002B728(pszPath, 260LL, v8) < 0 )
        return 111LL;
      v2 = 1;
    }
    else if ( (int)sub_18002B728(pszPath, 260LL, (__int64)v23) < 0 )
    {
      return 111LL;
    }
    if ( a1 && *a1 && !PathAppendW(pszPath, a1) )
      return 111LL;
  }
  if ( GetFullPathNameW(pszPath, 0x104u, Buffer, &FilePart) )
  {
    FileAttributesW = GetFileAttributesW(Buffer);
    v10 = FileAttributesW;
    if ( (FileAttributesW == -1 || (FileAttributesW & 0x10) != 0 && !SetCurrentDirectoryW(Buffer)) && v2 )
    {
      if ( (int)sub_18002B728(Buffer, 260LL, (__int64)v23) < 0 )
        return 111LL;
      v11 = 260LL;
      v12 = Buffer;
      do
      {
        if ( !*v12 )
          break;
        ++v12;
        --v11;
      }
      while ( v11 );
      v13 = v11 ? 260 - v11 : 0LL;
      if ( !v11 )
        return 111LL;
      v14 = &Buffer[v13];
      v15 = 260 - v13;
      if ( v13 != 260 )
      {
        v16 = 2147483646LL;
        v17 = (char *)((char *)L"\\" - (char *)v14);
        do
        {
          if ( !v16 )
            break;
          v18 = *(WCHAR *)((char *)v14 + (_QWORD)v17);
          if ( !v18 )
            break;
          *v14 = v18;
          --v16;
          ++v14;
          --v15;
        }
        while ( v15 );
      }
      v19 = v14 - 1;
      if ( v15 )
        v19 = v14;
      *v19 = 0;
      if ( !v15 )
        return 111LL;
      v10 = GetFileAttributesW(Buffer);
    }
    if ( v10 != -1 && (v10 & 0x10) != 0 && SetCurrentDirectoryW(Buffer) )
    {
      sub_1801B6CA8(&v22, Buffer);
      if ( (int)sub_18002B728(word_1806DA4C0, 260LL, (__int64)Buffer) >= 0 )
        return 0LL;
      return 111LL;
    }
  }
  return 5LL;
}
