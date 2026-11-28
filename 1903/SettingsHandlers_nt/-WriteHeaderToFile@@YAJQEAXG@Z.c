/*
 * XREFs of ?WriteHeaderToFile@@YAJQEAXG@Z @ 0x1800643A4
 * Callers:
 *     ?ClearContentsOfFileAndWriteHeader@@YAJPEAGK@Z @ 0x180063CF0 (-ClearContentsOfFileAndWriteHeader@@YAJPEAGK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180010D64 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013280 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?FailFastWithHR@@YAXJ_K0@Z @ 0x180064154 (-FailFastWithHR@@YAXJ_K0@Z.c)
 *     McTemplateU0sqq @ 0x1800647F0 (McTemplateU0sqq.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800B13E4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WriteHeaderToFile(HANDLE hFile, unsigned __int16 a2)
{
  _BYTE *v3; // rsi
  signed int v4; // ebx
  int v5; // eax
  __int16 v6; // dx
  int v7; // ecx
  DWORD v8; // r13d
  unsigned int v9; // r15d
  _WORD *v10; // rax
  DWORD v11; // ecx
  _WORD *v12; // r14
  const unsigned __int16 *v13; // r8
  __int64 v14; // rdi
  int v15; // eax
  __int64 v16; // rcx
  int v17; // ebx
  char *v18; // rdx
  __int64 v19; // rax
  bool v20; // zf
  __int64 v21; // rcx
  __int64 v22; // r8
  signed __int64 v23; // r9
  __int16 v24; // ax
  char *v25; // rax
  __int64 v26; // rax
  int v27; // r9d
  signed int LastError; // eax
  DWORD NumberOfBytesWritten; // [rsp+30h] [rbp-50h] BYREF
  __int64 v31; // [rsp+38h] [rbp-48h]
  unsigned __int16 *v32[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v33; // [rsp+50h] [rbp-30h]
  unsigned __int64 v34; // [rsp+58h] [rbp-28h]
  wchar_t Buffer[12]; // [rsp+60h] [rbp-20h] BYREF
  ULONG_PTR retaddr; // [rsp+B8h] [rbp+38h]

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
      McTemplateU0sqq((_DWORD)hFile, a2, (unsigned int)"WriteHeaderToFile", 283, 5);
    goto LABEL_48;
  }
  v5 = StringCchPrintfW(Buffer, 11LL, L"#LID %d", a2);
  v4 = v5;
  if ( v5 < 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq(v7, v6, (unsigned int)"WriteHeaderToFile", 284, v5);
    goto LABEL_48;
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
  v17 = v15;
  if ( v15 )
  {
    if ( v15 == -2147024882 )
      FailFastWithHR(-2147024882, retaddr, 0x130uLL);
    FailFastWithHR(v17, retaddr, 0x130uLL);
  }
  LOWORD(v18) = 87;
  v4 = v14 == 0 ? 0x80070057 : 0;
  if ( !v14 )
    goto LABEL_19;
  v16 = v14;
  do
  {
    if ( !*v12 )
      break;
    ++v12;
    --v16;
  }
  while ( v16 );
  v4 = v16 == 0 ? 0x80070057 : 0;
  if ( v16 )
    v19 = v14 - v16;
  else
LABEL_19:
    v19 = 0LL;
  v20 = v4 == 0;
  if ( v4 >= 0 )
  {
    v21 = v14 - v19;
    v18 = &v3[2 * v19 + 2];
    if ( v14 != v19 )
    {
      v22 = 2147483646LL;
      v23 = (char *)L"\r\n" - v18;
      do
      {
        if ( !v22 )
          break;
        v24 = *(_WORD *)&v18[v23];
        if ( !v24 )
          break;
        *(_WORD *)v18 = v24;
        v18 += 2;
        --v22;
        --v21;
      }
      while ( v21 );
    }
    v25 = v18 - 2;
    if ( v21 )
      v25 = v18;
    *(_WORD *)v25 = 0;
    v16 = -v21;
    v4 = v16 == 0 ? 0x8007007A : 0;
    v20 = v4 == 0;
  }
  if ( !v20 )
    FailFastWithHR(v4, retaddr, 0x131uLL);
  v26 = (unsigned int)(2 * v33 + 6);
  if ( v9 - (_DWORD)v26 != 2 )
  {
    v4 = -2147418113;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_48;
    v27 = 312;
    goto LABEL_47;
  }
  if ( v3[v26] || v3[v26 + 1] )
  {
    v4 = -2147418113;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_48;
    v27 = 313;
    goto LABEL_47;
  }
  if ( WriteFile(hFile, v3, v8, &NumberOfBytesWritten, 0LL) )
    goto LABEL_51;
  LastError = GetLastError();
  v4 = LastError;
  if ( LastError > 0 )
    v4 = (unsigned __int16)LastError | 0x80070000;
  if ( v4 >= 0 )
  {
LABEL_51:
    if ( NumberOfBytesWritten == v8 )
      goto LABEL_48;
    v4 = -2147418113;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_48;
    v27 = 325;
LABEL_47:
    McTemplateU0sqq(v16, (_WORD)v18, (unsigned int)"WriteHeaderToFile", v27, 255);
    goto LABEL_48;
  }
  if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    McTemplateU0sqq(v16, (_WORD)v18, (unsigned int)"WriteHeaderToFile", 322, v4);
LABEL_48:
  CoTaskMemFree(v3);
  std::wstring::~wstring((void **)v32);
  return (unsigned int)v4;
}
