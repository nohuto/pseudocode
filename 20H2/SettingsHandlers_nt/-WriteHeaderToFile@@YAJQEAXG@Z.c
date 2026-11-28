/*
 * XREFs of ?WriteHeaderToFile@@YAJQEAXG@Z @ 0x1800FCD60
 * Callers:
 *     ?DeleteSpellerFile@@YAJXZ @ 0x1800FCB18 (-DeleteSpellerFile@@YAJXZ.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800131F8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x1800C8AEC (McTemplateU0sqq_EventWriteTransfer.c)
 *     ?FailFastWithHR@@YAXJ_K0@Z @ 0x1800FC6F0 (-FailFastWithHR@@YAXJ_K0@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WriteHeaderToFile(HANDLE hFile, __int64 a2)
{
  unsigned __int16 *v3; // rdi
  signed int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r8
  DWORD v9; // r14d
  unsigned int v10; // esi
  unsigned __int16 *v11; // rax
  DWORD v12; // ecx
  const unsigned __int16 *v13; // r8
  __int64 v14; // r12
  int v15; // ebx
  signed int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // r9d
  signed int LastError; // eax
  DWORD NumberOfBytesWritten; // [rsp+30h] [rbp-50h] BYREF
  __int64 v24; // [rsp+38h] [rbp-48h]
  unsigned __int16 *v25[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v26; // [rsp+50h] [rbp-30h]
  unsigned __int64 v27; // [rsp+58h] [rbp-28h]
  wchar_t Buffer[12]; // [rsp+60h] [rbp-20h] BYREF
  ULONG_PTR retaddr; // [rsp+B8h] [rbp+38h]

  v24 = -2LL;
  NumberOfBytesWritten = 0;
  v3 = 0LL;
  v27 = 7LL;
  v26 = 0LL;
  LOWORD(v25[0]) = 0;
  if ( !(_WORD)a2 )
  {
    v4 = -2147467259;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer((__int64)hFile, a2, (__int64)"WriteHeaderToFile", 289, 5);
    goto LABEL_38;
  }
  v5 = StringCchPrintfW(Buffer, 11LL, L"#LID %d", (unsigned __int16)a2);
  v4 = v5;
  if ( v5 < 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer(v7, v6, (__int64)"WriteHeaderToFile", 290, v5);
    goto LABEL_38;
  }
  if ( Buffer[0] )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( Buffer[v8] );
  }
  else
  {
    v8 = 0LL;
  }
  std::wstring::assign((void **)v25, (char *)Buffer, v8);
  v9 = 2 * v26 + 6;
  v10 = 2 * v26 + 8;
  v11 = (unsigned __int16 *)CoTaskMemAlloc(v10);
  v3 = v11;
  *v11 = -257;
  v12 = v9 >> 1;
  v13 = (const unsigned __int16 *)v25;
  if ( v27 >= 8 )
    v13 = v25[0];
  v14 = v12;
  v15 = StringCchPrintfW(v11 + 1, v12, v13);
  if ( v15 )
  {
    if ( v15 == -2147024882 )
      FailFastWithHR(-2147024882, retaddr, 0x136uLL);
    FailFastWithHR(v15, retaddr, 0x136uLL);
  }
  v16 = StringCchCatW(v3 + 1, v14, (char *)L"\r\n");
  v4 = v16;
  if ( v16 )
  {
    if ( v16 == -2147024882 )
      FailFastWithHR(-2147024882, retaddr, 0x137uLL);
    FailFastWithHR(v4, retaddr, 0x137uLL);
  }
  v19 = (unsigned int)(2 * v26 + 6);
  if ( v10 - (_DWORD)v19 != 2 )
  {
    v4 = -2147418113;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_38;
    v20 = 318;
    goto LABEL_37;
  }
  if ( *((_BYTE *)v3 + v19) || *((_BYTE *)v3 + v19 + 1) )
  {
    v4 = -2147418113;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_38;
    v20 = 319;
    goto LABEL_37;
  }
  if ( WriteFile(hFile, v3, v9, &NumberOfBytesWritten, 0LL) )
    goto LABEL_43;
  LastError = GetLastError();
  v4 = (unsigned __int16)LastError | 0x80070000;
  if ( LastError <= 0 )
    v4 = LastError;
  if ( v4 >= 0 )
  {
LABEL_43:
    if ( NumberOfBytesWritten == v9 )
      goto LABEL_38;
    v4 = -2147418113;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_38;
    v20 = 331;
LABEL_37:
    McTemplateU0sqq_EventWriteTransfer(v18, v17, (__int64)"WriteHeaderToFile", v20, 255);
    goto LABEL_38;
  }
  if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    McTemplateU0sqq_EventWriteTransfer(v18, v17, (__int64)"WriteHeaderToFile", 328, v4);
LABEL_38:
  CoTaskMemFree(v3);
  if ( v27 >= 8 )
    operator delete(v25[0]);
  return (unsigned int)v4;
}
