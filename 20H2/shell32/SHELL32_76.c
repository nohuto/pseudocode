/*
 * XREFs of SHELL32_76 @ 0x1801B7120
 * Callers:
 *     sub_180211DEC @ 0x180211DEC (sub_180211DEC.c)
 *     sub_18021D38C @ 0x18021D38C (sub_18021D38C.c)
 *     sub_180322918 @ 0x180322918 (sub_180322918.c)
 *     sub_1804368B4 @ 0x1804368B4 (sub_1804368B4.c)
 * Callees:
 *     SHAlloc @ 0x1800C1600 (SHAlloc.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall SHELL32_76(HGLOBAL hMem, __int64 a2)
{
  unsigned int v2; // ebx
  const CHAR *v5; // rax
  const CHAR *v6; // rdx
  __int16 v7; // ax
  __int64 v8; // rcx
  const CHAR *v9; // rbp
  char *j; // rax
  SIZE_T v11; // rsi
  WCHAR *v12; // rax
  WCHAR *v13; // r14
  const CHAR *i; // rsi
  int v15; // esi
  unsigned int v16; // eax
  int cchWideChar; // r12d
  WCHAR *lpWideCharStr; // rax

  v2 = 0;
  if ( hMem )
  {
    if ( a2 )
    {
      if ( *(_DWORD *)a2 == 32 )
      {
        v5 = (const CHAR *)GlobalLock(hMem);
        *(_QWORD *)(a2 + 16) = 0LL;
        v6 = v5;
        if ( v5 )
        {
          if ( *(_WORD *)v5 == 8 )
          {
            *(_DWORD *)(a2 + 4) = *((__int16 *)v5 + 1);
            *(_DWORD *)(a2 + 8) = *((__int16 *)v5 + 2);
            *(_DWORD *)(a2 + 12) = *((unsigned __int16 *)v5 + 3);
            *(_DWORD *)(a2 + 24) = 0;
            v7 = *(_WORD *)v5;
            v8 = *(unsigned __int16 *)v6;
          }
          else
          {
            *(_DWORD *)(a2 + 4) = *((_DWORD *)v5 + 1);
            *(_DWORD *)(a2 + 8) = *((_DWORD *)v5 + 2);
            *(_DWORD *)(a2 + 12) = *((_DWORD *)v5 + 3);
            *(_DWORD *)(a2 + 24) = 0;
            v7 = *(_WORD *)v5;
            v8 = *(unsigned int *)v6;
          }
          v9 = &v6[v8];
          if ( v7 == 8 || !*((_DWORD *)v6 + 4) )
          {
            for ( i = &v6[v8]; *i || i[1]; ++i )
              ;
            v15 = (_DWORD)i - (_DWORD)v9;
            v16 = MultiByteToWideChar(0, 0, &v6[v8], v15 + 2, 0LL, 0);
            cchWideChar = v16;
            if ( !v16 )
              goto LABEL_24;
            lpWideCharStr = (WCHAR *)SHAlloc(2LL * v16);
            v13 = lpWideCharStr;
            if ( !lpWideCharStr )
              goto LABEL_24;
            MultiByteToWideChar(0, 0, v9, v15 + 2, lpWideCharStr, cchWideChar);
          }
          else
          {
            for ( j = (char *)&v6[v8]; *(_WORD *)j || *((_WORD *)j + 1); j += 2 )
              ;
            v11 = 2LL * ((unsigned int)((j - v9) >> 1) + 2);
            v12 = (WCHAR *)SHAlloc(v11);
            v13 = v12;
            if ( !v12 )
              goto LABEL_24;
            memcpy(v12, v9, v11);
          }
          *(_QWORD *)(a2 + 16) = v13;
LABEL_24:
          GlobalUnlock(hMem);
          LOBYTE(v2) = *(_QWORD *)(a2 + 16) != 0LL;
          return v2;
        }
      }
    }
  }
  return 0LL;
}
