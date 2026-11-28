/*
 * XREFs of GetZipRelativeFileName @ 0x18018DBE4
 * Callers:
 *     WriteDirectoryToZip @ 0x18018DE60 (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x18018DF34 (WriteFileByPathToZip.c)
 * Callees:
 *     free @ 0x18000C1FA (free.c)
 *     _o_malloc_0 @ 0x18000C206 (_o_malloc_0.c)
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 *     StringDuplicate @ 0x18018E754 (StringDuplicate.c)
 *     StringLength @ 0x18018E978 (StringLength.c)
 *     StringReplaceChars @ 0x18018E9CC (StringReplaceChars.c)
 *     StringUtf16ToUtf8 @ 0x18018EA34 (StringUtf16ToUtf8.c)
 *     LogErrorFxn @ 0x1801F538C (LogErrorFxn.c)
 */

__int64 __fastcall GetZipRelativeFileName(WCHAR *Src, int a2, void **a3)
{
  WCHAR *v4; // rdi
  __int64 v5; // rax
  WCHAR v7; // dx
  const WCHAR *v8; // r15
  int v9; // eax
  __int64 v10; // rcx
  const unsigned __int16 *v11; // rbx
  __int64 v12; // rsi
  unsigned int v13; // ebp
  WCHAR *v14; // rax
  WCHAR *v15; // r14
  unsigned int v16; // ebx
  __int64 v17; // rdi
  int v18; // eax
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  unsigned int v22; // [rsp+30h] [rbp-38h] BYREF
  void *Block; // [rsp+38h] [rbp-30h]
  WCHAR *v24; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0LL;
  v24 = 0LL;
  Block = 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( Src[v5] );
  if ( !v5 )
  {
    LogErrorFxn(Src, 2147942487LL);
    return 2147942487LL;
  }
  if ( a2 )
  {
    v7 = Src[v5 - 1];
    if ( v7 != 92 && v7 != 47 )
    {
      v8 = &pwsz;
      if ( Src )
        v8 = Src;
      v9 = StringLength(v8, &v22);
      if ( v9 >= 0 )
      {
        v11 = L"\\";
        v9 = StringLength(L"\\", &v24);
        if ( v9 >= 0 )
        {
          v12 = v22;
          v13 = (unsigned int)v24;
          v14 = (WCHAR *)o_malloc_0(2LL * ((unsigned int)v24 + v22 + 2));
          v15 = v14;
          if ( !v14 )
          {
            v9 = -2147024882;
            v16 = -2147024882;
LABEL_26:
            LogErrorFxn(v10, (unsigned int)v9);
            goto LABEL_31;
          }
          v17 = v12;
          memcpy_0(v14, v8, 2 * v12);
          if ( (_DWORD)v12 && v15[(unsigned int)(v12 - 1)] != 92 )
          {
            v12 = (unsigned int)(v12 + 1);
            v15[v17] = 92;
          }
          if ( asc_180202E98[0] == 92 )
          {
            do
            {
              ++v11;
              --v13;
            }
            while ( *v11 == 92 );
          }
          memcpy_0(&v15[v12], v11, 2LL * v13);
          v4 = v15;
          v15[(unsigned int)v12 + v13] = 0;
          v9 = 0;
        }
      }
      v16 = v9;
      if ( v9 < 0 )
        goto LABEL_26;
LABEL_25:
      v9 = StringReplaceChars(v4);
      v16 = v9;
      if ( v9 >= 0 )
      {
        v20 = StringUtf16ToUtf8(v4);
        v16 = v20;
        if ( v20 >= 0 )
        {
          v16 = 0;
          *a3 = Block;
        }
        else
        {
          LogErrorFxn(v21, (unsigned int)v20);
          if ( Block )
            free(Block);
        }
        goto LABEL_31;
      }
      goto LABEL_26;
    }
  }
  v18 = StringDuplicate(Src);
  v16 = v18;
  if ( v18 >= 0 )
  {
    v4 = v24;
    goto LABEL_25;
  }
  LogErrorFxn(v19, (unsigned int)v18);
  v4 = v24;
LABEL_31:
  if ( v4 )
    free(v4);
  return v16;
}
