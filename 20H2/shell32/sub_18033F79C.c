/*
 * XREFs of sub_18033F79C @ 0x18033F79C
 * Callers:
 *     sub_18033FA74 @ 0x18033FA74 (sub_18033FA74.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     SHGetFileInfoW_0 @ 0x1800571EC (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18021B150 @ 0x18021B150 (sub_18021B150.c)
 *     sub_180385948 @ 0x180385948 (sub_180385948.c)
 *     sub_18038628C @ 0x18038628C (sub_18038628C.c)
 *     sub_18047FA44 @ 0x18047FA44 (sub_18047FA44.c)
 */

__int64 __fastcall sub_18033F79C(__int64 a1)
{
  const WCHAR *v2; // rdi
  DWORD *v3; // rsi
  const WCHAR *v4; // rcx
  HANDLE FirstFileW; // rax
  UINT v6; // r9d
  DWORD v7; // edx
  const WCHAR *v8; // rcx
  const WCHAR *v9; // r8
  const WCHAR *v10; // r8
  int v11; // eax
  __int64 v12; // xmm1_8
  __int64 v13; // rcx
  const WCHAR *v14; // rcx
  SHFILEINFOW psfi; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+308h] [rbp+200h] BYREF
  WCHAR Buffer[264]; // [rsp+518h] [rbp+410h] BYREF
  WCHAR v19[264]; // [rsp+728h] [rbp+620h] BYREF

  memset(&psfi, 0, sizeof(psfi));
  v2 = &pszStart;
  v3 = (DWORD *)(a1 + 64);
  v4 = &pszStart;
  if ( *(_QWORD *)(a1 + 24) )
    v4 = *(const WCHAR **)(a1 + 24);
  FirstFileW = FindFirstFileW(v4, (LPWIN32_FIND_DATAW)(a1 + 64));
  if ( FirstFileW == (HANDLE)-1LL )
  {
    memset((void *)(a1 + 64), 0, 0x250uLL);
    v7 = 0;
  }
  else
  {
    FindClose(FirstFileW);
    v7 = *(_DWORD *)(a1 + 64);
  }
  v8 = &pszStart;
  if ( *(_QWORD *)(a1 + 24) )
    v8 = *(const WCHAR **)(a1 + 24);
  SHGetFileInfoW_0(v8, v7, &psfi, v6, 0x200u);
  *(_DWORD *)(a1 + 1284) = 0;
  if ( *(_DWORD *)(a1 + 8) )
  {
    LoadStringW(hInstance, 0x107Du, Buffer, 260);
    v9 = &pszStart;
    if ( *(_QWORD *)(a1 + 24) )
      v9 = *(const WCHAR **)(a1 + 24);
    sub_180055790(pszPath, 260LL, (__int64)v9);
    PathCchAddBackslash(pszPath, 0x104uLL);
    GetVolumeNameForVolumeMountPointW(pszPath, Buffer, 0x104u);
    if ( GetVolumeInformationW(Buffer, pszPath, 0x104u, 0LL, 0LL, 0LL, (LPWSTR)(a1 + 1188), 0x30u) )
    {
      if ( pszPath[0] )
        goto LABEL_15;
    }
    else
    {
      pszPath[0] = 0;
    }
    LoadStringW(hInstance, 0x107Eu, pszPath, 260);
  }
LABEL_15:
  sub_180055790((_WORD *)(a1 + 664), 260LL, (__int64)psfi.szDisplayName);
  v10 = &pszStart;
  if ( *(_QWORD *)(a1 + 24) )
    v10 = *(const WCHAR **)(a1 + 24);
  sub_180055790(v19, 260LL, (__int64)v10);
  PathRemoveFileSpecW(v19);
  if ( !*(_DWORD *)(a1 + 1184) )
  {
    sub_180385948(a1, *v3, *v3);
    v11 = *(_DWORD *)(a1 + 1328);
    v12 = *(_QWORD *)(a1 + 1320);
    *(_OWORD *)(a1 + 1332) = *(_OWORD *)(a1 + 1304);
    *(_QWORD *)(a1 + 1348) = v12;
    *(_DWORD *)(a1 + 1356) = v11;
    sub_18038628C(v13, a1 + 64);
    if ( (*(_BYTE *)v3 & 0x10) != 0 )
    {
      *(_DWORD *)(a1 + 1300) = 1;
    }
    else
    {
      v14 = &pszStart;
      if ( *(_QWORD *)(a1 + 24) )
        v14 = *(const WCHAR **)(a1 + 24);
      if ( (unsigned int)sub_18021B150(v14, *v3) )
        *(_DWORD *)(a1 + 12) = 1;
      if ( *(_QWORD *)(a1 + 24) )
        v2 = *(const WCHAR **)(a1 + 24);
      if ( (GetFileAttributesW(v2) & 0x1000) == 0 )
        sub_18047FA44(a1);
    }
  }
  return 1LL;
}
