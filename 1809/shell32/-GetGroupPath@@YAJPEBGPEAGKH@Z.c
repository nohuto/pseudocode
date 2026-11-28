/*
 * XREFs of ?GetGroupPath@@YAJPEBGPEAGKH@Z @ 0x180492D80
 * Callers:
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804912C0 (-DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_DeleteGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804913E0 (-DDE_DeleteGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x180491D50 (-DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathQualifyDef @ 0x1800EC9DC (PathQualifyDef.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?FileName_MakeLegal@@YAXPEAG@Z @ 0x1804928D0 (-FileName_MakeLegal@@YAXPEAG@Z.c)
 *     ?MapGroupName@@YAJPEBGPEAGK@Z @ 0x180493890 (-MapGroupName@@YAJPEBGPEAGK@Z.c)
 */

__int64 __fastcall GetGroupPath(WCHAR *a1, unsigned __int16 *a2, char a3)
{
  unsigned int v6; // r8d
  __int64 result; // rax
  int v8; // eax
  __int64 v9; // rdx
  WCHAR *v10; // rcx
  WCHAR v11; // ax
  WCHAR *v12; // rax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  WCHAR pszMore[264]; // [rsp+30h] [rbp-238h] BYREF

  if ( a2 )
    *a2 = 0;
  if ( !a1 )
    return 2147942487LL;
  if ( (a3 & 0x20) != 0 && !*a1 || !lstrcmpiW(a1, L"StartUp") )
    return SHGetFolderPathEx(&FOLDERID_Startup, 0x8000LL, 0LL, a2, 260);
  if ( (a3 & 0x10) != 0 )
  {
    v8 = lstrcmpiW(a1, L"MediaRecorder");
    v9 = 260LL;
    v10 = pszMore;
    if ( v8 )
    {
      result = StringCchCopyW((char *)pszMore, 260LL, (char *)a1);
    }
    else
    {
      do
      {
        if ( v9 == -2147483386 )
          break;
        v11 = *(WCHAR *)((char *)v10 + (char *)L"Media Recorder" - (char *)pszMore);
        if ( !v11 )
          break;
        *v10++ = v11;
        --v9;
      }
      while ( v9 );
      v12 = v10 - 1;
      if ( v9 )
        v12 = v10;
      *v12 = 0;
      result = 2147942522LL;
      if ( v9 )
        result = 0LL;
    }
  }
  else
  {
    result = MapGroupName(a1, pszMore, v6);
  }
  if ( (int)result >= 0 )
  {
    result = SHGetFolderPathEx(&FOLDERID_Programs, 0x8000LL, 0LL, a2, 260);
    v13 = result;
    if ( (int)result >= 0 )
    {
      FileName_MakeLegal(pszMore);
      PathCchAppend(a2, 0x104uLL, pszMore);
      PathQualifyDef((char *)a2, v14, 0LL, 0);
      return v13;
    }
  }
  return result;
}
