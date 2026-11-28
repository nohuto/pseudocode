/*
 * XREFs of sub_18038628C @ 0x18038628C
 * Callers:
 *     sub_18033F4DC @ 0x18033F4DC (sub_18033F4DC.c)
 *     sub_18033F79C @ 0x18033F79C (sub_18033F79C.c)
 *     sub_180377E4C @ 0x180377E4C (sub_180377E4C.c)
 *     sub_1803781E4 @ 0x1803781E4 (sub_1803781E4.c)
 *     sub_180378720 @ 0x180378720 (sub_180378720.c)
 *     sub_180384994 @ 0x180384994 (sub_180384994.c)
 * Callees:
 *     sub_180021464 @ 0x180021464 (sub_180021464.c)
 *     sub_18002B5B4 @ 0x18002B5B4 (sub_18002B5B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18022DACC @ 0x18022DACC (sub_18022DACC.c)
 *     sub_1802763AC @ 0x1802763AC (sub_1802763AC.c)
 *     sub_180276DAC @ 0x180276DAC (sub_180276DAC.c)
 *     sub_18036A920 @ 0x18036A920 (sub_18036A920.c)
 *     sub_18038769C @ 0x18038769C (sub_18038769C.c)
 */

int __fastcall sub_18038628C(__int64 a1, _WIN32_FIND_DATAW *p_FindFileData)
{
  _DWORD *v4; // rcx
  const WCHAR *v5; // r15
  const WCHAR *v6; // rcx
  char *FirstFileW; // rax
  FILETIME *p_ftLastAccessTime; // r8
  int v9; // edx
  const WCHAR *v11; // rcx
  bool v12; // zf
  unsigned __int64 v13; // r12
  WCHAR *v14; // rdi
  PWSTR v15; // rax
  const WCHAR *v16; // rax
  WCHAR *v17; // rbx
  const WCHAR *v18; // rcx
  __int64 v19; // rbx
  WCHAR *v20; // rdi
  PWSTR v21; // rax
  const WCHAR *v22; // rax
  WCHAR *v23; // rbx
  LONGLONG qdw[2]; // [rsp+20h] [rbp-E0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v26[40]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR pszBuf[56]; // [rsp+2D0h] [rbp+1D0h] BYREF

  memset(&FindFileData, 0, sizeof(FindFileData));
  v4 = *(_DWORD **)(a1 + 1288);
  if ( v4[164] )
    return sub_18036A920(v4);
  v5 = &pszStart;
  if ( !p_FindFileData )
  {
    v6 = &pszStart;
    if ( *(_QWORD *)(a1 + 24) )
      v6 = *(const WCHAR **)(a1 + 24);
    FirstFileW = (char *)FindFirstFileW(v6, &FindFileData);
    p_FindFileData = &FindFileData;
    if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      FindClose(FirstFileW);
  }
  if ( !*(_DWORD *)(a1 + 8) )
  {
    if ( *(_DWORD *)(a1 + 1300) )
    {
      sub_18038769C(*(HWND *)(a1 + 16), 13072, &p_FindFileData->ftCreationTime);
      v4 = *(_DWORD **)(a1 + 1288);
      return sub_18036A920(v4);
    }
    v11 = &pszStart;
    v12 = *(_QWORD *)(a1 + 24) == 0LL;
    LODWORD(qdw[0]) = p_FindFileData->nFileSizeLow;
    if ( !v12 )
      v11 = *(const WCHAR **)(a1 + 24);
    HIDWORD(qdw[0]) = p_FindFileData->nFileSizeHigh;
    v13 = (unsigned int)sub_180276DAC(v11);
    v14 = sub_180021464(qdw[0], v26, 0x28u);
    v15 = StrFormatByteSizeW(qdw[0], pszBuf, 0x32u);
    v16 = (const WCHAR *)sub_18002B5B4((__int64)hInstance, 4119LL - (qdw[0] != 0), v15, v14);
    v17 = (WCHAR *)v16;
    if ( v16 )
    {
      SetDlgItemTextW(*(HWND *)(a1 + 16), 13064, v16);
      LocalFree(v17);
    }
    v18 = &pszStart;
    if ( *(_QWORD *)(a1 + 24) )
      v18 = *(const WCHAR **)(a1 + 24);
    if ( !sub_1802763AC(v18, v13, qdw) )
    {
      if ( (p_FindFileData->dwFileAttributes & 0xA00) == 0 )
      {
        LODWORD(qdw[0]) = p_FindFileData->nFileSizeLow;
        HIDWORD(qdw[0]) = p_FindFileData->nFileSizeHigh;
        v19 = v13 + qdw[0] - 1 - (v13 + qdw[0] - 1) % v13;
        goto LABEL_24;
      }
      if ( *(_QWORD *)(a1 + 24) )
        v5 = *(const WCHAR **)(a1 + 24);
      LODWORD(qdw[0]) = sub_18022DACC(v5, (_DWORD *)qdw + 1);
    }
    v19 = qdw[0];
LABEL_24:
    v20 = sub_180021464(v19, v26, 0x28u);
    v21 = StrFormatByteSizeW(v19, pszBuf, 0x32u);
    v22 = (const WCHAR *)sub_18002B5B4((__int64)hInstance, 4119LL - (v19 != 0), v21, v20);
    v23 = (WCHAR *)v22;
    if ( v22 )
    {
      if ( !*(_DWORD *)(a1 + 8) )
      {
        SetDlgItemTextW(*(HWND *)(a1 + 16), 13106, v22);
        LocalFree(v23);
      }
    }
    sub_18038769C(*(HWND *)(a1 + 16), 13072, &p_FindFileData->ftCreationTime);
    sub_18038769C(*(HWND *)(a1 + 16), 13073, &p_FindFileData->ftLastWriteTime);
    StrStrIW_0((PCWSTR)(a1 + 1188), L"FAT");
    v9 = 13074;
    p_ftLastAccessTime = &p_FindFileData->ftLastAccessTime;
    return sub_18038769C(*(HWND *)(a1 + 16), v9, p_ftLastAccessTime);
  }
  p_ftLastAccessTime = &p_FindFileData->ftCreationTime;
  v9 = 13072;
  return sub_18038769C(*(HWND *)(a1 + 16), v9, p_ftLastAccessTime);
}
