/*
 * XREFs of GetLocalizedName @ 0x1801F315C
 * Callers:
 *     GetMUIString @ 0x1801F1290 (GetMUIString.c)
 *     MatchStandardNameEnumProc @ 0x1801F3DA0 (MatchStandardNameEnumProc.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     StringCchCopyW @ 0x1801F17F0 (StringCchCopyW.c)
 *     StringLengthWorkerW_0 @ 0x1801F2344 (StringLengthWorkerW_0.c)
 *     FindResourceId @ 0x1801F2D50 (FindResourceId.c)
 *     GetStringFromReg @ 0x1801F39F0 (GetStringFromReg.c)
 *     LoadStringResource @ 0x1801F3C40 (LoadStringResource.c)
 *     LoadMUILibraryW @ 0x1801F4884 (LoadMUILibraryW.c)
 */

__int64 __fastcall GetLocalizedName(
        HKEY hKey,
        __int64 a2,
        const WCHAR *a3,
        const WCHAR *a4,
        STRSAFE_LPWSTR pszDest,
        size_t cchDest)
{
  int StringFromReg; // ebx
  BOOL v10; // esi
  bool v11; // zf
  UINT SystemDirectoryW; // eax
  int v13; // r11d
  DWORD v14; // edx
  char *v15; // r8
  WCHAR *v16; // rcx
  size_t v17; // rdi
  __int64 v18; // rax
  WCHAR *v19; // rax
  HINSTANCE MUILibraryW; // rax
  HMODULE v21; // rdi
  size_t pcchLength; // [rsp+30h] [rbp-D0h] BYREF
  DWORD cbData; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t v25[24]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t pszSrc[128]; // [rsp+70h] [rbp-90h] BYREF
  wchar_t Buffer[264]; // [rsp+170h] [rbp+70h] BYREF

  StringFromReg = -2147467259;
  v10 = 0;
  memset_0(pszSrc, 0, sizeof(pszSrc));
  cbData = 256;
  v11 = dword_180375B68 == 0;
  *pszDest = 0;
  if ( !v11 )
    goto LABEL_20;
  dword_180375B68 = 1;
  SystemDirectoryW = GetSystemDirectoryW((LPWSTR)Buffer, 0x104u);
  v13 = 0;
  if ( SystemDirectoryW && StringLengthWorkerW_0(Buffer, 0x104uLL, &pcchLength) >= 0 )
  {
    v16 = (WCHAR *)&Buffer[pcchLength];
    v17 = 260 - pcchLength;
    if ( 260 != pcchLength )
    {
      v18 = 2147483646LL;
      v15 = (char *)((char *)L"\\tzres.dll" - (char *)v16);
      do
      {
        if ( !v18 )
          break;
        v14 = *(unsigned __int16 *)((char *)v16 + (_QWORD)v15);
        if ( !(_WORD)v14 )
          break;
        *v16 = v14;
        --v18;
        ++v16;
        --v17;
      }
      while ( v17 );
    }
    v19 = v16 - 1;
    if ( v17 )
      v19 = v16;
    *v19 = v13;
    if ( v17 )
    {
      MUILibraryW = LoadMUILibraryW((PCWSTR)Buffer, v14, (LANGID)v15);
      v13 = 0;
      v21 = MUILibraryW;
      if ( MUILibraryW )
      {
        memset_0(v25, 0, 0x24uLL);
        dword_180375B68 = 0;
        v10 = 1;
        StringFromReg = GetStringFromReg(hKey, a3, v25, 0x12uLL, 18);
        if ( StringFromReg >= 0 )
        {
          StringFromReg = FindResourceId(v25, (int *)&pcchLength);
          if ( StringFromReg >= 0 )
          {
            StringFromReg = LoadStringResource(v21);
            if ( StringFromReg >= 0 )
            {
              StringFromReg = StringCchCopyW(pszDest, (unsigned int)cchDest, pszSrc);
              v10 = StringFromReg < 0;
            }
          }
        }
        FreeLibrary(v21);
        v13 = 0;
      }
    }
  }
  if ( dword_180375B68 != v13 || v10 )
  {
LABEL_20:
    StringFromReg = -2147467259;
    if ( !RegQueryValueExW(hKey, a4, 0LL, 0LL, (LPBYTE)pszSrc, &cbData) )
    {
      StringFromReg = StringCchCopyW(pszDest, (unsigned int)cchDest, pszSrc);
      if ( StringFromReg >= 0 )
        return 262659;
    }
  }
  return (unsigned int)StringFromReg;
}
