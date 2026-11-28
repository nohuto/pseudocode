/*
 * XREFs of ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x1800034D0
 * Callers:
 *     UrlHashW @ 0x180001010 (UrlHashW.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800C75DC (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x1800C7DC0 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x1800C7FE0 (UrlApplySchemeA.c)
 *     UrlCreateFromPathA @ 0x1800C8540 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800C86A0 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800C8C30 (UrlGetPartA.c)
 * Callees:
 *     GetLastError @ 0x180034AD0 (GetLastError.c)
 *     WideCharToMultiByte @ 0x180042760 (WideCharToMultiByte.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x18006AF7C (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007A760 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall ShStrA::_SetStr(ShStrA *this, LPCWCH lpWideCharStr)
{
  int v4; // ebx
  int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // ecx
  signed int LastError; // eax

  v4 = 1;
  if ( lpWideCharStr && *lpWideCharStr )
  {
    v5 = WideCharToMultiByte(0, 0, lpWideCharStr, -1, 0LL, 0, 0LL, 0LL);
    if ( v5 )
    {
      v4 = ShStrA::SetSize(this, v5 + 1);
      if ( v4 >= 0 )
      {
        v6 = WideCharToMultiByte(0, 0, lpWideCharStr, -1, *((LPSTR *)this + 9), *((_DWORD *)this + 20), 0LL, 0LL);
        if ( v6 )
        {
          v7 = *((_DWORD *)this + 20);
          if ( v6 >= v7 )
            v6 = v7 - 1;
          *(_BYTE *)(v6 + *((_QWORD *)this + 9)) = 0;
        }
        else
        {
          LastError = GetLastError();
          v4 = LastError;
          if ( LastError > 0 )
            return (unsigned __int16)LastError | 0x80070000;
        }
      }
    }
    else
    {
      return (unsigned int)ResultFromKnownLastError();
    }
  }
  return (unsigned int)v4;
}
