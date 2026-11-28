/*
 * XREFs of ?WriteHeaderToFile@@YAJQEAXG@Z @ 0x18004C620
 * Callers:
 *     ?ClearContentsOfFileAndWriteHeader@@YAJPEAGK@Z @ 0x18004BFAC (-ClearContentsOfFileAndWriteHeader@@YAJPEAGK@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800108C4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?FailFastWithHR@@YAXJ_K0@Z @ 0x18004C3D0 (-FailFastWithHR@@YAXJ_K0@Z.c)
 *     McTemplateU0sqq @ 0x18004CA58 (McTemplateU0sqq.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180089F80 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WriteHeaderToFile(HANDLE hFile, unsigned __int16 a2)
{
  _BYTE *v3; // r14
  signed int v4; // ebx
  int v5; // eax
  __int16 v6; // dx
  int v7; // ecx
  DWORD v8; // r15d
  unsigned int v9; // ebp
  _WORD *v10; // rax
  DWORD v11; // ecx
  _WORD *v12; // rdi
  const unsigned __int16 *v13; // r8
  __int64 v14; // rsi
  int v15; // eax
  __int64 v16; // rdx
  char *v17; // rcx
  int v18; // ebx
  __int64 v19; // rax
  __int64 v20; // r8
  bool v21; // zf
  __int64 v22; // r8
  signed __int64 v23; // r9
  __int16 v24; // ax
  char *v25; // rax
  __int64 v26; // rax
  int v27; // r9d
  signed int LastError; // eax
  DWORD NumberOfBytesWritten; // [rsp+30h] [rbp-88h] BYREF
  __int64 v31; // [rsp+38h] [rbp-80h]
  unsigned __int16 *v32[2]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v33; // [rsp+50h] [rbp-68h]
  unsigned __int64 v34; // [rsp+58h] [rbp-60h]
  wchar_t Buffer[12]; // [rsp+60h] [rbp-58h] BYREF
  ULONG_PTR retaddr; // [rsp+B8h] [rbp+0h]

  v31 = -2LL;
  NumberOfBytesWritten = 0;
  v3 = 0LL;
  v34 = 7LL;
  v33 = 0LL;
  LOWORD(v32[0]) = 0;
  if ( !a2 )
  {
    v4 = -2147467259;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq((_DWORD)hFile, a2, (unsigned int)"WriteHeaderToFile", 280, 5);
    goto LABEL_50;
  }
  v5 = StringCchPrintfW(Buffer, 11LL, L"#LID %d", a2);
  v4 = v5;
  if ( v5 < 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq(v7, v6, (unsigned int)"WriteHeaderToFile", 281, v5);
    goto LABEL_50;
  }
  std::wstring::assign(v32, Buffer);
  v8 = 2 * v33 + 6;
  v9 = 2 * v33 + 8;
  v10 = CoTaskMemAlloc(v9);
  v3 = v10;
  *v10 = -257;
  v11 = v8 >> 1;
  v12 = v10 + 1;
  v13 = (const unsigned __int16 *)v32;
  if ( v34 >= 8 )
    v13 = v32[0];
  v14 = v11;
  v15 = StringCchPrintfW(v10 + 1, v11, v13);
  v18 = v15;
  if ( v15 )
  {
    if ( v15 == -2147024882 )
      FailFastWithHR(-2147024882, retaddr, 0x12DuLL);
    FailFastWithHR(v18, retaddr, 0x12DuLL);
  }
  v4 = -2147024809;
  if ( !v14 )
    goto LABEL_19;
  v19 = v14;
  do
  {
    if ( !*v12 )
      break;
    ++v12;
    --v19;
  }
  while ( v19 );
  v4 = -2147024809;
  if ( v19 )
  {
    v4 = 0;
    v20 = v14 - v19;
  }
  else
  {
LABEL_19:
    v20 = 0LL;
  }
  v21 = v4 == 0;
  if ( v4 >= 0 )
  {
    v16 = v14 - v20;
    v17 = &v3[2 * v20 + 2];
    if ( v14 != v20 )
    {
      v22 = 2147483646LL;
      v23 = (char *)L"\r\n" - v17;
      do
      {
        if ( !v22 )
          break;
        v24 = *(_WORD *)&v17[v23];
        if ( !v24 )
          break;
        *(_WORD *)v17 = v24;
        v17 += 2;
        --v22;
        --v16;
      }
      while ( v16 );
    }
    v25 = v17 - 2;
    if ( v16 )
      v25 = v17;
    *(_WORD *)v25 = 0;
    v4 = -2147024774;
    if ( v16 )
      v4 = 0;
    v21 = v4 == 0;
  }
  if ( !v21 )
    FailFastWithHR(v4, retaddr, 0x12EuLL);
  v26 = (unsigned int)(2 * v33 + 6);
  if ( v9 - (_DWORD)v26 != 2 )
  {
    v4 = -2147418113;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_50;
    v27 = 309;
    goto LABEL_49;
  }
  if ( v3[v26] || v3[v26 + 1] )
  {
    v4 = -2147418113;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_50;
    v27 = 310;
    goto LABEL_49;
  }
  if ( WriteFile(hFile, v3, v8, &NumberOfBytesWritten, 0LL) )
    goto LABEL_53;
  LastError = GetLastError();
  v4 = LastError;
  if ( LastError > 0 )
    v4 = (unsigned __int16)LastError | 0x80070000;
  if ( v4 >= 0 )
  {
LABEL_53:
    if ( NumberOfBytesWritten == v8 )
      goto LABEL_50;
    v4 = -2147418113;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_50;
    v27 = 322;
LABEL_49:
    McTemplateU0sqq((_DWORD)v17, (_WORD)v16, (unsigned int)"WriteHeaderToFile", v27, 255);
    goto LABEL_50;
  }
  if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    McTemplateU0sqq((_DWORD)v17, (_WORD)v16, (unsigned int)"WriteHeaderToFile", 319, v4);
LABEL_50:
  CoTaskMemFree(v3);
  std::wstring::~wstring((void **)v32);
  return (unsigned int)v4;
}
