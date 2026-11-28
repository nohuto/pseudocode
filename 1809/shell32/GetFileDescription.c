/*
 * XREFs of GetFileDescription @ 0x1801F2974
 * Callers:
 *     ?SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x1804562C4 (-SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall GetFileDescription(__int64 a1, __int64 a2, __int64 a3)
{
  WCHAR *v6; // rdi
  __int64 v7; // rcx
  WCHAR *v8; // rax
  WCHAR *v9; // r8
  __int64 v10; // rbx
  __int64 v11; // rax
  char *v12; // rcx
  WCHAR v13; // dx
  WCHAR *v14; // rax
  WCHAR *v15; // rax
  WCHAR Buffer[64]; // [rsp+30h] [rbp-B8h] BYREF

  v6 = 0LL;
  if ( LoadStringW(g_hinst, 0x223Au, Buffer, 60) )
  {
    v7 = 60LL;
    v8 = Buffer;
    do
    {
      if ( !*v8 )
        break;
      ++v8;
      --v7;
    }
    while ( v7 );
    if ( v7 )
    {
      v9 = &Buffer[60 - v7];
      v10 = v7;
      v11 = 2147483646LL;
      v12 = (char *)((char *)L"FileDescription" - (char *)v9);
      do
      {
        if ( !v11 )
          break;
        v13 = *(WCHAR *)((char *)v9 + (_QWORD)v12);
        if ( !v13 )
          break;
        *v9 = v13;
        --v11;
        ++v9;
        --v10;
      }
      while ( v10 );
      v14 = v9 - 1;
      if ( v10 )
        v14 = v9;
      *v14 = 0;
      v15 = Buffer;
      if ( !v10 )
        v15 = 0LL;
      v6 = v15;
    }
  }
  return SHGetFileDescriptionW(a1, v6, 0LL, a2, a3);
}
