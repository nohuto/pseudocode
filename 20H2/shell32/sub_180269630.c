/*
 * XREFs of sub_180269630 @ 0x180269630
 * Callers:
 *     SHELL32_265 @ 0x180269600 (SHELL32_265.c)
 *     sub_18026B33C @ 0x18026B33C (sub_18026B33C.c)
 *     sub_1802B3900 @ 0x1802B3900 (sub_1802B3900.c)
 *     sub_1802B3DE4 @ 0x1802B3DE4 (sub_1802B3DE4.c)
 *     sub_18038DEE0 @ 0x18038DEE0 (sub_18038DEE0.c)
 *     sub_1803BAF4C @ 0x1803BAF4C (sub_1803BAF4C.c)
 *     sub_18043D584 @ 0x18043D584 (sub_18043D584.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_1800568F0 @ 0x1800568F0 (sub_1800568F0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180268CDC @ 0x180268CDC (sub_180268CDC.c)
 *     sub_180268DC0 @ 0x180268DC0 (sub_180268DC0.c)
 */

__int64 __fastcall sub_180269630(HINSTANCE a1, HWND a2, const WCHAR *a3, __int64 a4, int a5, __int64 a6, char a7)
{
  __int64 v7; // rdi
  int v11; // eax
  int v12; // ebx
  int v13; // eax
  WCHAR *v14; // rbx
  ULONG v15; // eax
  const WCHAR *lpVerb; // rbx
  LPWSTR ppwsz; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcchOut[4]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-40h] BYREF

  pv = 0LL;
  v7 = a4;
  if ( a4 )
    v7 = -(__int64)(*(_WORD *)a4 != 0) & a4;
  if ( UrlIsW(a3, URLIS_URL) )
  {
    v11 = SHStrDupW(a3, &ppwsz);
    goto LABEL_8;
  }
  v12 = sub_1800568F0(a3, 0, &ppwsz, 0LL, (LPWSTR *)&pv);
  if ( v12 < 0 )
  {
    if ( (a7 & 0x20) == 0 )
      goto LABEL_9;
    v11 = sub_180268CDC(a3, v7, &ppwsz, (LPWSTR *)&pv);
LABEL_8:
    v12 = v11;
LABEL_9:
    if ( v12 < 0 )
      return (unsigned int)v12;
  }
  v13 = sub_180268DC0(a3, ppwsz, v7, a7, pszPath);
  pExecInfo.cbSize = 112;
  v14 = pszPath;
  if ( !v13 )
    v14 = (WCHAR *)v7;
  memset(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.lpParameters = (LPCWSTR)pv;
  pExecInfo.nShow = a5;
  v15 = 768;
  if ( (a7 & 2) != 0 )
    v15 = 1792;
  pExecInfo.hInstApp = a1;
  pExecInfo.fMask = v15;
  pExecInfo.hwnd = a2;
  pExecInfo.lpFile = ppwsz;
  pExecInfo.lpDirectory = v14;
  if ( (a7 & 4) != 0 )
  {
    v15 |= 0x20000u;
    pExecInfo.fMask = v15;
  }
  if ( (a7 & 8) != 0 )
  {
    v15 |= 0x4000000u;
    pExecInfo.fMask = v15;
  }
  if ( (a7 & 0x10) != 0 )
  {
    v15 |= 0xCu;
    pExecInfo.fMask = v15;
  }
  if ( a1 )
    pExecInfo.fMask = v15 | 0x8000000;
  if ( (a7 & 0x40) != 0 )
  {
    lpVerb = L"runas";
    if ( AssocQueryStringW(0, ASSOCSTR_COMMAND, ppwsz, L"runas", 0LL, pcchOut) >= 0 )
    {
      if ( !pcchOut[0] )
        lpVerb = pExecInfo.lpVerb;
      pExecInfo.lpVerb = lpVerb;
    }
  }
  if ( ShellExecuteExW(&pExecInfo) )
    v12 = 0;
  else
    v12 = sub_180036360();
  CoTaskMemFree(ppwsz);
  CoTaskMemFree(pv);
  return (unsigned int)v12;
}
