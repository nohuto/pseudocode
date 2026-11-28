/*
 * XREFs of GetLocalizedName @ 0x18021D89C
 * Callers:
 *     GetMUIString @ 0x18021BB38 (GetMUIString.c)
 *     MatchStandardNameEnumProc @ 0x18021E460 (MatchStandardNameEnumProc.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     StringCchCopyW @ 0x18021C030 (StringCchCopyW.c)
 *     StringLengthWorkerW_0 @ 0x18021CAE4 (StringLengthWorkerW_0.c)
 *     FindResourceId @ 0x18021D4D4 (FindResourceId.c)
 *     GetStringFromReg @ 0x18021E0D4 (GetStringFromReg.c)
 *     LoadStringResource @ 0x18021E318 (LoadStringResource.c)
 *     LoadMUILibraryW @ 0x18021EE94 (LoadMUILibraryW.c)
 */

HRESULT __fastcall GetLocalizedName(
        HKEY hKey,
        __int64 a2,
        const WCHAR *a3,
        const WCHAR *a4,
        STRSAFE_LPWSTR pszDest,
        size_t cchDest)
{
  BOOL v8; // esi
  int StringFromReg; // edi
  bool v11; // zf
  DWORD v12; // edx
  char *v13; // r8
  WCHAR *v14; // rcx
  size_t v15; // rbx
  __int64 v16; // rax
  WCHAR *v17; // rax
  HINSTANCE MUILibraryW; // rbx
  HRESULT result; // eax
  size_t pcchLength; // [rsp+30h] [rbp-398h] BYREF
  DWORD cbData; // [rsp+38h] [rbp-390h] BYREF
  wchar_t v22[24]; // [rsp+40h] [rbp-388h] BYREF
  wchar_t pszSrc[128]; // [rsp+70h] [rbp-358h] BYREF
  wchar_t Buffer[264]; // [rsp+170h] [rbp-258h] BYREF

  v8 = 0;
  StringFromReg = -2147467259;
  memset_0(pszSrc, 0, sizeof(pszSrc));
  v11 = dword_180472010 == 0;
  cbData = 256;
  *pszDest = 0;
  if ( v11 )
  {
    dword_180472010 = 1;
    if ( GetSystemDirectoryW((LPWSTR)Buffer, 0x104u) && StringLengthWorkerW_0(Buffer, 0x104uLL, &pcchLength) >= 0 )
    {
      v14 = (WCHAR *)&Buffer[pcchLength];
      v15 = 260 - pcchLength;
      if ( 260 != pcchLength )
      {
        v16 = 2147483646LL;
        v13 = (char *)((char *)L"\\tzres.dll" - (char *)v14);
        do
        {
          if ( !v16 )
            break;
          v12 = *(unsigned __int16 *)((char *)v14 + (_QWORD)v13);
          if ( !(_WORD)v12 )
            break;
          *v14 = v12;
          --v16;
          ++v14;
          --v15;
        }
        while ( v15 );
      }
      v17 = v14 - 1;
      if ( v15 )
        v17 = v14;
      *v17 = 0;
      if ( v15 )
      {
        MUILibraryW = LoadMUILibraryW((PCWSTR)Buffer, v12, (LANGID)v13);
        if ( MUILibraryW )
        {
          memset_0(v22, 0, 0x24uLL);
          dword_180472010 = 0;
          v8 = 1;
          StringFromReg = GetStringFromReg(hKey, a3, v22, 0x12uLL, 18);
          if ( StringFromReg >= 0 )
          {
            StringFromReg = FindResourceId(v22, (int *)&pcchLength);
            if ( StringFromReg >= 0 )
            {
              StringFromReg = LoadStringResource(MUILibraryW);
              if ( StringFromReg >= 0 )
              {
                StringFromReg = StringCchCopyW(pszDest, (unsigned int)cchDest, pszSrc);
                v8 = StringFromReg < 0;
              }
            }
          }
          FreeLibrary(MUILibraryW);
        }
      }
    }
    if ( !dword_180472010 && !v8 )
      return StringFromReg;
  }
  if ( RegQueryValueExW(hKey, a4, 0LL, 0LL, (LPBYTE)pszSrc, &cbData) )
    return -2147467259;
  result = StringCchCopyW(pszDest, (unsigned int)cchDest, pszSrc);
  if ( result >= 0 )
    return 262659;
  return result;
}
