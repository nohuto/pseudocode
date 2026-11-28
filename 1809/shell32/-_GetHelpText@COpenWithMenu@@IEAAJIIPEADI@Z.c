/*
 * XREFs of ?_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z @ 0x180378450
 * Callers:
 *     ?GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z @ 0x180015550 (-GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x18001561C (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800B0474 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x1803783A8 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 */

__int64 __fastcall COpenWithMenu::_GetHelpText(
        COpenWithMenu *this,
        unsigned int a2,
        char a3,
        WCHAR *a4,
        int cchBufferMax)
{
  HINSTANCE v5; // rdi
  int v8; // r14d
  unsigned int v10; // ebp
  const struct ICIVERBTOIDMAP *v11; // rax
  UINT v12; // edx
  int StringW; // eax
  int v15; // ebx
  __int64 v16; // r8
  WCHAR *v17; // rcx
  WCHAR v18; // ax
  WCHAR *v19; // rax
  struct _DPA *v20; // rcx
  unsigned __int64 v21; // rdx
  __int64 v22; // rbx
  WCHAR Buffer[80]; // [rsp+20h] [rbp-E8h] BYREF

  v5 = g_hinst;
  v8 = a3 & 4;
  v10 = -2147467259;
  v11 = _CmdIDToMap((const WCHAR *)a2, v8, (const struct ICIVERBTOIDMAP *)&off_180565AB0);
  if ( v11 )
  {
    v12 = *((_DWORD *)v11 + 5);
    if ( v12 )
    {
      if ( v8 )
        StringW = LoadStringW(v5, v12, a4, cchBufferMax);
      else
        StringW = LoadStringA(v5, v12, (LPSTR)a4, cchBufferMax);
      if ( StringW )
        return 0LL;
      v10 = -2147024882;
    }
  }
  v15 = 0;
  if ( v8 )
  {
    if ( (unsigned __int64)(unsigned int)cchBufferMax - 1 > 0x7FFFFFFE )
    {
      if ( cchBufferMax )
        *a4 = 0;
    }
    else
    {
      v16 = (unsigned int)cchBufferMax;
      v17 = a4;
      do
      {
        if ( !(2147483646LL - (unsigned int)cchBufferMax + v16) )
          break;
        v18 = *(WCHAR *)((char *)v17 + (char *)&pszStart - (char *)a4);
        if ( !v18 )
          break;
        *v17++ = v18;
        --v16;
      }
      while ( v16 );
      v19 = v17 - 1;
      if ( v16 )
        v19 = v17;
      *v19 = 0;
    }
  }
  else
  {
    StringCchCopyA((char *)a4, (unsigned int)cchBufferMax, byte_1805C90BE);
  }
  v20 = (struct _DPA *)*((_QWORD *)this + 9);
  if ( v20 )
    v15 = *(_DWORD *)v20;
  v21 = a2 - 2;
  if ( v21 >= v15 )
    return v10;
  v22 = *((_QWORD *)g_pfn_DPA_GetPtr(v20, v21) + 2);
  if ( !v22 )
    return v10;
  if ( v8 )
  {
    LoadStringW(g_hinst, 0x1504u, Buffer, 80);
    return StringCchPrintfW(a4, (unsigned int)cchBufferMax, Buffer, v22);
  }
  else
  {
    LoadStringA(g_hinst, 0x1504u, (LPSTR)Buffer, 80);
    return StringCchPrintfA((char *)a4, (unsigned int)cchBufferMax, (const char *)Buffer, v22);
  }
}
