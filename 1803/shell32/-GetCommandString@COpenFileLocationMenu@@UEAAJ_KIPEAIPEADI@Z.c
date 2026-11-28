/*
 * XREFs of ?GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180291780
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800D88F8 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x180169158 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 */

__int64 __fastcall COpenFileLocationMenu::GetCommandString(
        COpenFileLocationMenu *this,
        const WCHAR *a2,
        int a3,
        unsigned int *a4,
        WCHAR *lpBuffer,
        int cchBufferMax)
{
  int v7; // edi
  HINSTANCE v8; // r14
  unsigned int v9; // esi
  const struct ICIVERBTOIDMAP *v10; // rax
  WCHAR *v11; // rbx
  UINT v12; // edx
  int StringW; // eax
  __int64 v14; // rdx
  WCHAR v15; // ax
  WCHAR *v16; // rax

  if ( a3 )
  {
    if ( a3 == 1 )
      goto LABEL_9;
    if ( a3 == 2 )
      return _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_180530B80) == 0LL;
    if ( a3 != 4 )
    {
      if ( a3 != 5 )
      {
        if ( a3 != 6 )
          return 2147500033LL;
        return _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_180530B80) == 0LL;
      }
LABEL_9:
      v7 = a3 & 4;
      v8 = g_hinst;
      v9 = -2147467259;
      v10 = _CmdIDToMap(a2, v7, (const struct ICIVERBTOIDMAP *)&off_180530B80);
      v11 = lpBuffer;
      if ( v10 )
      {
        v12 = *((_DWORD *)v10 + 5);
        if ( v12 )
        {
          if ( v7 )
            StringW = LoadStringW(v8, v12, lpBuffer, cchBufferMax);
          else
            StringW = LoadStringA(v8, v12, (LPSTR)lpBuffer, cchBufferMax);
          if ( StringW )
            return 0;
          v9 = -2147024882;
        }
      }
      v14 = (unsigned int)cchBufferMax;
      if ( v7 )
      {
        if ( (unsigned __int64)(unsigned int)cchBufferMax - 1 > 0x7FFFFFFE )
        {
          if ( cchBufferMax )
            *lpBuffer = 0;
        }
        else
        {
          do
          {
            if ( !(2147483646LL - (unsigned int)cchBufferMax + v14) )
              break;
            v15 = *(WCHAR *)((char *)v11 + (char *)&pszStart - (char *)lpBuffer);
            if ( !v15 )
              break;
            *v11++ = v15;
            --v14;
          }
          while ( v14 );
          v16 = v11 - 1;
          if ( v14 )
            v16 = v11;
          *v16 = 0;
        }
      }
      else
      {
        StringCchCopyA((char *)lpBuffer, (unsigned int)cchBufferMax, byte_18054E614);
      }
      return v9;
    }
  }
  return SHMapCmdIDToVerb(
           (const CHAR *)a2,
           a3,
           (const struct ICIVERBTOIDMAP *)&off_180530B80,
           (char *)lpBuffer,
           cchBufferMax);
}
