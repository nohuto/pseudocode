/*
 * XREFs of ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180003250
 * Callers:
 *     UrlHashW @ 0x1800014E0 (UrlHashW.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800BFEF8 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x1800C07D0 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x1800C09F0 (UrlApplySchemeA.c)
 *     UrlCreateFromPathA @ 0x1800C0F40 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800C10A0 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800C1640 (UrlGetPartA.c)
 * Callees:
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x180003320 (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012F44 (-ResultFromKnownLastError@@YAJXZ.c)
 *     GetLastError @ 0x180043AA0 (GetLastError.c)
 *     WideCharToMultiByte @ 0x180050550 (WideCharToMultiByte.c)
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
