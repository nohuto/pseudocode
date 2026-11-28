/*
 * XREFs of sub_1800DF898 @ 0x1800DF898
 * Callers:
 *     sub_1800DF774 @ 0x1800DF774 (sub_1800DF774.c)
 *     sub_18023C9A0 @ 0x18023C9A0 (sub_18023C9A0.c)
 *     sub_1803B8B24 @ 0x1803B8B24 (sub_1803B8B24.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800DFB28 @ 0x1800DFB28 (sub_1800DFB28.c)
 *     sub_1800DFB78 @ 0x1800DFB78 (sub_1800DFB78.c)
 *     sub_1800DFDB0 @ 0x1800DFDB0 (sub_1800DFDB0.c)
 *     __multtenpow12 @ 0x1800DFEE8 (__multtenpow12.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void *__fastcall sub_1800DF898(LPCWSTR lpLibFileName, unsigned int a2)
{
  void *v4; // rsi
  HANDLE v5; // rax
  HANDLE v6; // rdi
  void *v7; // rbx
  void *v8; // rdi
  HMODULE LibraryW; // r14
  __int64 v10; // rax
  void *v11; // rax
  void *v13; // rcx
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  HMODULE hLibModule; // [rsp+38h] [rbp-C8h] BYREF
  DWORD CurrentProcessId; // [rsp+40h] [rbp-C0h]
  HANDLE v17; // [rsp+48h] [rbp-B8h]
  ACTCTXW pActCtx; // [rsp+50h] [rbp-B0h] BYREF
  ULONG_PTR Cookie; // [rsp+88h] [rbp-78h] BYREF
  WCHAR pszPath[264]; // [rsp+90h] [rbp-70h] BYREF

  v4 = 0LL;
  if ( (int)sub_180056860((char *)pszPath, 260LL, (const char *)L"%s.manifest", lpLibFileName) < 0 )
    return v4;
  CurrentProcessId = GetCurrentProcessId();
  v17 = OpenProcess(0x100000u, 0, CurrentProcessId);
  if ( !v17 )
    return v4;
  memset(&pActCtx, 0, sizeof(pActCtx));
  pActCtx.cbSize = 56;
  if ( PathFileExistsW(pszPath) )
  {
    pActCtx.dwFlags = 0;
    pActCtx.lpSource = pszPath;
    goto LABEL_7;
  }
  pActCtx.dwFlags = 8;
  pActCtx.lpSource = lpLibFileName;
  pActCtx.lpResourceName = (LPCWSTR)123;
  v5 = CreateActCtxW(&pActCtx);
  v6 = v5;
  if ( v5 == (HANDLE)-1LL )
  {
    pActCtx.lpResourceName = (LPCWSTR)124;
    v5 = CreateActCtxW(&pActCtx);
    if ( v5 == (HANDLE)-1LL )
    {
      pActCtx.lpResourceName = (LPCWSTR)2;
LABEL_7:
      v5 = CreateActCtxW(&pActCtx);
      v6 = v5;
    }
  }
  v7 = 0LL;
  if ( v6 != (HANDLE)-1LL )
    v7 = v6;
  v8 = 0LL;
  if ( v5 != (HANDLE)-1LL )
    v8 = v5;
  Cookie = 0LL;
  ActivateActCtx(v7, &Cookie);
  if ( (unsigned int)ApphelpCheckExe(lpLibFileName, a2, 1LL) )
  {
    LibraryW = LoadLibraryW(lpLibFileName);
    hLibModule = LibraryW;
  }
  else
  {
    LibraryW = 0LL;
    hLibModule = 0LL;
  }
  if ( Cookie )
    DeactivateActCtx(0, Cookie);
  if ( !LibraryW )
  {
    if ( v8 && v8 != v7 )
      ReleaseActCtx(v8);
    if ( v7 )
      ReleaseActCtx(v7);
    v13 = v17;
    goto LABEL_30;
  }
  v14 = 0;
  v10 = _multtenpow12((unsigned int)&hLibModule, (_DWORD)lpLibFileName, 1, (_DWORD)v7, (__int64)v8, (__int64)&v14);
  v4 = (void *)v10;
  if ( !v10 || !v14 )
  {
    ActivateActCtx(v7, &Cookie);
    FreeLibrary(hLibModule);
    if ( Cookie )
      DeactivateActCtx(0, Cookie);
    if ( v8 && v8 != v7 )
      ReleaseActCtx(v8);
    if ( v7 )
      ReleaseActCtx(v7);
    v13 = v17;
LABEL_30:
    CloseHandle(v13);
    return v4;
  }
  if ( !(unsigned int)sub_1800DFDB0(v10) )
  {
    sub_1800DFB78(v4);
    v4 = 0LL;
  }
  v11 = (void *)sub_1800DFB28();
  if ( v11 )
    SetEvent(v11);
  return v4;
}
