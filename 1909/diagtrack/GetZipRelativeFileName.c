/*
 * XREFs of GetZipRelativeFileName @ 0x1801F33E4
 * Callers:
 *     WriteDirectoryToZip @ 0x1801F3638 (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x1801F3710 (WriteFileByPathToZip.c)
 * Callees:
 *     free @ 0x18000CA1C (free.c)
 *     _o_malloc_0 @ 0x18000CA34 (_o_malloc_0.c)
 *     memcpy_0 @ 0x18002E17B (memcpy_0.c)
 *     StringDuplicate @ 0x1801F3F10 (StringDuplicate.c)
 *     StringLength @ 0x1801F4148 (StringLength.c)
 *     StringReplaceChars @ 0x1801F41A4 (StringReplaceChars.c)
 *     StringUtf16ToUtf8 @ 0x1801F4210 (StringUtf16ToUtf8.c)
 *     LogErrorFxn @ 0x18028F55C (LogErrorFxn.c)
 */

__int64 __fastcall GetZipRelativeFileName(WCHAR *Src, int a2, _QWORD *a3)
{
  WCHAR *v4; // rdi
  __int64 v5; // rax
  unsigned int v6; // ebx
  const WCHAR *v7; // r12
  int v8; // eax
  __int64 v9; // rcx
  const wchar_t *v10; // rbx
  __int64 v11; // rsi
  unsigned int v12; // r15d
  WCHAR *v13; // rax
  WCHAR *v14; // r14
  int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  void *v19; // rcx
  unsigned int v21; // [rsp+30h] [rbp-10h] BYREF
  void *v22; // [rsp+38h] [rbp-8h]
  WCHAR *v23; // [rsp+88h] [rbp+48h] BYREF

  v4 = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( Src[v5] );
  if ( !v5 )
  {
    v6 = -2147024809;
    LogErrorFxn(Src, 2147942487LL);
    return v6;
  }
  if ( a2 && Src[v5 - 1] != 92 && Src[v5 - 1] != 47 )
  {
    v7 = &pwsz;
    if ( Src )
      v7 = Src;
    v8 = StringLength(v7, &v21);
    if ( v8 >= 0 )
    {
      v10 = L"\\";
      v8 = StringLength(L"\\", &v23);
      if ( v8 >= 0 )
      {
        v11 = v21;
        v12 = (unsigned int)v23;
        v13 = (WCHAR *)o_malloc_0(2LL * ((unsigned int)v23 + v21 + 2));
        v14 = v13;
        if ( !v13 )
        {
          v6 = -2147024882;
          v8 = -2147024882;
LABEL_21:
          LogErrorFxn(v9, (unsigned int)v8);
          goto LABEL_31;
        }
        memcpy_0(v13, v7, 2 * v11);
        if ( (_DWORD)v11 && v14[(unsigned int)(v11 - 1)] != 92 )
        {
          v14[v11] = 92;
          v11 = (unsigned int)(v11 + 1);
        }
        if ( asc_1802AA0F8[0] == 92 )
        {
          do
          {
            ++v10;
            --v12;
          }
          while ( *v10 == 92 );
        }
        memcpy_0(&v14[v11], v10, 2LL * v12);
        v4 = v14;
        v14[(unsigned int)v11 + v12] = 0;
        v8 = 0;
      }
    }
    v6 = v8;
    if ( v8 < 0 )
      goto LABEL_21;
LABEL_25:
    v8 = StringReplaceChars(v4);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v17 = StringUtf16ToUtf8(v4);
      v6 = v17;
      if ( v17 >= 0 )
      {
        v19 = 0LL;
        *a3 = v22;
        v6 = 0;
      }
      else
      {
        LogErrorFxn(v18, (unsigned int)v17);
        v19 = v22;
      }
      if ( v19 )
        free(v19);
      goto LABEL_31;
    }
    goto LABEL_21;
  }
  v15 = StringDuplicate(Src);
  v6 = v15;
  if ( v15 >= 0 )
  {
    v4 = v23;
    goto LABEL_25;
  }
  LogErrorFxn(v16, (unsigned int)v15);
  v4 = v23;
LABEL_31:
  if ( v4 )
    free(v4);
  return v6;
}
