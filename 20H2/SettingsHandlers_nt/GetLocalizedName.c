/*
 * XREFs of GetLocalizedName @ 0x1801E20CC
 * Callers:
 *     GetMUIString @ 0x1801DF86C (GetMUIString.c)
 *     MatchStandardNameEnumProc @ 0x1801E2510 (MatchStandardNameEnumProc.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001316C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800131F8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     FindResourceId @ 0x1801E22C8 (FindResourceId.c)
 *     LoadStringResource @ 0x1801E23B0 (LoadStringResource.c)
 *     GetStringFromReg @ 0x1801E2618 (GetStringFromReg.c)
 *     LoadMUILibraryW @ 0x1801E2C90 (LoadMUILibraryW.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 */

__int64 __fastcall GetLocalizedName(
        HKEY hKey,
        __int64 a2,
        const WCHAR *a3,
        const WCHAR *a4,
        unsigned __int16 *a5,
        unsigned __int64 a6)
{
  BOOL v8; // esi
  int StringFromReg; // ebx
  bool v11; // zf
  DWORD v12; // edx
  LANGID v13; // r8
  HINSTANCE MUILibraryW; // rdi
  DWORD cbData; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int16 v17[8]; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v18; // [rsp+48h] [rbp-B8h]
  int v19; // [rsp+58h] [rbp-A8h]
  BYTE Data[256]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+160h] [rbp+60h] BYREF

  v8 = 0;
  StringFromReg = -2147467259;
  memset_0(Data, 0, sizeof(Data));
  cbData = 256;
  v11 = dword_1803A8A40 == 0;
  *a5 = 0;
  if ( !v11 )
    goto LABEL_12;
  dword_1803A8A40 = 1;
  if ( GetSystemDirectoryW(Buffer, 0x104u) )
  {
    if ( (int)StringCchCatW((unsigned __int16 *)Buffer, 260LL, (char *)L"\\tzres.dll") >= 0 )
    {
      MUILibraryW = LoadMUILibraryW(Buffer, v12, v13);
      if ( MUILibraryW )
      {
        dword_1803A8A40 = 0;
        v8 = 1;
        v19 = 0;
        *(_OWORD *)v17 = 0LL;
        v18 = 0LL;
        StringFromReg = GetStringFromReg(hKey, a3, v17, 0x12uLL, 18);
        if ( StringFromReg >= 0 )
        {
          StringFromReg = FindResourceId(v17);
          if ( StringFromReg >= 0 )
          {
            StringFromReg = LoadStringResource(MUILibraryW);
            if ( StringFromReg >= 0 )
            {
              StringFromReg = StringCchCopyW((char *)a5, (unsigned int)a6, (char *)Data);
              v8 = StringFromReg < 0;
            }
          }
        }
        FreeLibrary(MUILibraryW);
      }
    }
  }
  if ( dword_1803A8A40 || v8 )
  {
LABEL_12:
    StringFromReg = -2147467259;
    if ( !RegQueryValueExW(hKey, a4, 0LL, 0LL, Data, &cbData) )
    {
      StringFromReg = StringCchCopyW((char *)a5, (unsigned int)a6, (char *)Data);
      if ( StringFromReg >= 0 )
        return 262659;
    }
  }
  return (unsigned int)StringFromReg;
}
