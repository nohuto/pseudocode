/*
 * XREFs of sub_1801F0370 @ 0x1801F0370
 * Callers:
 *     sub_18022F370 @ 0x18022F370 (sub_18022F370.c)
 *     sub_18022F95C @ 0x18022F95C (sub_18022F95C.c)
 *     sub_180324950 @ 0x180324950 (sub_180324950.c)
 *     sub_1803B1740 @ 0x1803B1740 (sub_1803B1740.c)
 *     sub_1804BEF40 @ 0x1804BEF40 (sub_1804BEF40.c)
 *     sub_1804C4360 @ 0x1804C4360 (sub_1804C4360.c)
 * Callees:
 *     sub_18001C0D4 @ 0x18001C0D4 (sub_18001C0D4.c)
 *     sub_1800B674C @ 0x1800B674C (sub_1800B674C.c)
 */

__int64 __fastcall sub_1801F0370(
        const WCHAR *a1,
        char a2,
        HINSTANCE a3,
        __int64 a4,
        WCHAR *lpBuffer,
        unsigned int cchBufferMax)
{
  int v7; // esi
  unsigned int v8; // edi
  __int64 v9; // rax
  WCHAR *v10; // rbx
  UINT v11; // edx
  int StringW; // eax
  __int64 v13; // rdx
  WCHAR v14; // ax
  WCHAR *v15; // rax

  v7 = a2 & 4;
  v8 = -2147467259;
  v9 = sub_18001C0D4(a1, v7, a4);
  v10 = lpBuffer;
  if ( v9 )
  {
    v11 = *(_DWORD *)(v9 + 20);
    if ( v11 )
    {
      if ( v7 )
        StringW = LoadStringW(a3, v11, lpBuffer, cchBufferMax);
      else
        StringW = LoadStringA(a3, v11, (LPSTR)lpBuffer, cchBufferMax);
      if ( StringW )
        return 0;
      v8 = -2147024882;
    }
  }
  v13 = cchBufferMax;
  if ( v7 )
  {
    if ( (unsigned __int64)cchBufferMax - 1 > 0x7FFFFFFE )
    {
      if ( cchBufferMax )
        *lpBuffer = 0;
    }
    else
    {
      do
      {
        if ( !(2147483646LL - cchBufferMax + v13) )
          break;
        v14 = *(WCHAR *)((char *)v10 + (char *)&pszStart - (char *)lpBuffer);
        if ( !v14 )
          break;
        *v10++ = v14;
        --v13;
      }
      while ( v13 );
      v15 = v10 - 1;
      if ( v13 )
        v15 = v10;
      *v15 = 0;
    }
  }
  else
  {
    sub_1800B674C(lpBuffer, cchBufferMax, (__int64)&unk_180603A08);
  }
  return v8;
}
