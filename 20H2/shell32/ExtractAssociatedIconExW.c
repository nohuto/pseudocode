/*
 * XREFs of ExtractAssociatedIconExW @ 0x1801B2900
 * Callers:
 *     ExtractAssociatedIconExA @ 0x1801B2810 (ExtractAssociatedIconExA.c)
 * Callees:
 *     sub_18002B728 @ 0x18002B728 (sub_18002B728.c)
 *     sub_1800A15C0 @ 0x1800A15C0 (sub_1800A15C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801B2EB8 @ 0x1801B2EB8 (sub_1801B2EB8.c)
 *     FindExecutableW @ 0x180269060 (FindExecutableW.c)
 */

HICON __stdcall ExtractAssociatedIconExW(HINSTANCE hInst, LPWSTR pszIconPath, WORD *piIconIndex, WORD *piIconId)
{
  int v8; // edi
  HICON result; // rax
  int SystemMetrics; // ebx
  unsigned int v11; // eax
  WCHAR v12; // ax
  int v13; // ebx
  unsigned int v14; // eax
  __int64 v15; // rdi
  WORD v16; // r14
  HRSRC ResourceW; // rax
  HGLOBAL Resource; // rbx
  BYTE *v19; // rax
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  UINT v21; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Result[264]; // [rsp+60h] [rbp-A0h] BYREF

  v21 = -1;
  v20 = 0LL;
  v8 = 0;
  if ( *piIconIndex == 0xFFFF )
    return 0LL;
  SystemMetrics = GetSystemMetrics(12);
  v11 = GetSystemMetrics(11);
  sub_1800A15C0((char *)pszIconPath, *piIconIndex, v11, SystemMetrics, (HICON *)&v20, &v21, 1u, 0, 0);
  while ( 1 )
  {
    result = (HICON)v20;
    if ( v20 )
    {
      *piIconId = v21;
      return result;
    }
    Result[0] = 0;
    FindExecutableW(pszIconPath, 0LL, Result);
    v12 = Result[0];
    if ( !Result[0] )
      break;
    if ( v8 )
      goto LABEL_11;
    if ( !lstrcmpiW(pszIconPath, Result) )
    {
      v12 = Result[0];
LABEL_11:
      if ( v12 && !(unsigned int)sub_1801B2EB8(Result) )
      {
        v15 = 7LL;
        v16 = 6;
        goto LABEL_15;
      }
      break;
    }
    PathUnquoteSpacesW(Result);
    sub_18002B728(pszIconPath, 128LL, (__int64)Result);
    v8 = 1;
    v13 = GetSystemMetrics(12);
    v14 = GetSystemMetrics(11);
    sub_1800A15C0((char *)pszIconPath, *piIconIndex, v14, v13, (HICON *)&v20, &v21, 1u, 0, 0);
  }
  v15 = 2LL;
  v16 = 1;
LABEL_15:
  GetModuleFileNameW(hInst, pszIconPath, 0x80u);
  ResourceW = FindResourceW(hInst, (LPCWSTR)v15, (LPCWSTR)0xE);
  if ( ResourceW )
  {
    Resource = LoadResource(hInst, ResourceW);
    v19 = (BYTE *)LockResource(Resource);
    *piIconId = LookupIconIdFromDirectory(v19, 1);
    FreeResource(Resource);
  }
  *piIconIndex = v16;
  return LoadIconW(hInst, (LPCWSTR)v15);
}
