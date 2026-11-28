/*
 * XREFs of DragQueryInfo @ 0x1801958D0
 * Callers:
 *     ?Initialize@CEnumShellItemsFromHDROP@@QEAAJPEAUHDROP__@@@Z @ 0x1801EAB08 (-Initialize@CEnumShellItemsFromHDROP@@QEAAJPEAUHDROP__@@@Z.c)
 *     TransferDelete @ 0x1801F668C (TransferDelete.c)
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x1802EAAE8 (-_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x1804153C8 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 * Callees:
 *     SHAlloc @ 0x1800C7CB0 (SHAlloc.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 */

__int64 __fastcall DragQueryInfo(HGLOBAL hMem, __int64 a2)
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
            v8 = *(unsigned int *)v5;
            v7 = *(_DWORD *)v5;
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
            memcpy_0(v12, v9, v11);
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
