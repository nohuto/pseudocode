/*
 * XREFs of GetFileDescription @ 0x1801F5740
 * Callers:
 *     ?SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x180457CE4 (-SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall GetFileDescription(__int64 a1, __int64 a2, __int64 a3)
{
  WCHAR *v6; // rbx
  __int64 v7; // rcx
  WCHAR *v8; // rax
  __int64 v9; // rax
  WCHAR *v10; // rdx
  __int64 v11; // rdi
  __int64 v12; // rcx
  char *v13; // r8
  WCHAR v14; // ax
  WCHAR *v15; // rax
  WCHAR *v16; // rax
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
    v9 = v7 ? 60 - v7 : 0LL;
    if ( v7 )
    {
      v10 = &Buffer[v9];
      v11 = 60 - v9;
      if ( 60 != v9 )
      {
        v12 = 2147483646LL;
        v13 = (char *)((char *)L"FileDescription" - (char *)v10);
        do
        {
          if ( !v12 )
            break;
          v14 = *(WCHAR *)((char *)v10 + (_QWORD)v13);
          if ( !v14 )
            break;
          *v10 = v14;
          --v12;
          ++v10;
          --v11;
        }
        while ( v11 );
      }
      v15 = v10 - 1;
      if ( v11 )
        v15 = v10;
      *v15 = 0;
      v16 = Buffer;
      if ( !v11 )
        v16 = 0LL;
      v6 = v16;
    }
  }
  return SHGetFileDescriptionW(a1, v6, 0LL, a2, a3);
}
