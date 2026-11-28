/*
 * XREFs of ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x18000481C
 * Callers:
 *     UrlHashW @ 0x180001010 (UrlHashW.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800C0FA8 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x1800C1880 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x1800C1AA0 (UrlApplySchemeA.c)
 *     UrlCreateFromPathA @ 0x1800C1FF0 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800C2150 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800C26F0 (UrlGetPartA.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180004708 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x1800048EC (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     GetLastError @ 0x18001D550 (GetLastError.c)
 *     WideCharToMultiByte @ 0x180054ED0 (WideCharToMultiByte.c)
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
