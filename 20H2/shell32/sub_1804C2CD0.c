/*
 * XREFs of sub_1804C2CD0 @ 0x1804C2CD0
 * Callers:
 *     sub_1804C75D8 @ 0x1804C75D8 (sub_1804C75D8.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180062D98 @ 0x180062D98 (sub_180062D98.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804C7A2C @ 0x1804C7A2C (sub_1804C7A2C.c)
 */

__int64 __fastcall sub_1804C2CD0(HSTRING *a1, const WCHAR *a2, PWSTR *a3)
{
  HSTRING v6; // rcx
  const WCHAR *v7; // rax
  HRESULT v8; // eax
  HRESULT v9; // ebx
  HSTRING v11; // rcx
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v13; // rsi
  int v14; // edx
  __int64 v15; // rdx
  int v16; // edx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  PWSTR ppszPathOut; // [rsp+28h] [rbp-18h] BYREF
  int v19; // [rsp+30h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+28h]

  *a3 = 0LL;
  v6 = *a1;
  if ( !v6 )
  {
    v11 = a1[1];
    if ( !v11 )
      return 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(v11, 0LL);
    sub_1804C7A2C(&pv, StringRawBuffer);
    if ( !pv )
      return 0LL;
    v19 = 0;
    v13 = WindowsGetStringRawBuffer(a1[1], 0LL);
    v9 = IsMrtResourceRedirectionEnabled(v13, &v19);
    if ( v9 < 0 )
    {
      v14 = 275;
LABEL_9:
      sub_18006CA9C((int)retaddr, v14, (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h", v9);
LABEL_10:
      if ( pv )
        CoTaskMemFree(pv);
      return (unsigned int)v9;
    }
    if ( v19 )
    {
      v15 = -1LL;
      do
        ++v15;
      while ( *((_WORD *)pv + v15) );
      v9 = PathCchRemoveFileSpec((PWSTR)pv, v15 + 1);
      if ( v9 < 0 )
      {
        v14 = 281;
        goto LABEL_9;
      }
      ppszPathOut = 0LL;
      sub_180062D98((void **)&ppszPathOut, 0LL);
      v9 = PathAllocCombine((PCWSTR)pv, L"Resources", 1u, &ppszPathOut);
      if ( v9 < 0 )
      {
        v16 = 283;
        goto LABEL_19;
      }
      sub_180058D2C(&pv, 0LL);
      v9 = PathAllocCombine(ppszPathOut, v13, 1u, (PWSTR *)&pv);
      if ( v9 < 0 )
      {
        v16 = 284;
LABEL_19:
        sub_18006CA9C(
          (int)retaddr,
          v16,
          (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
          v9);
        if ( ppszPathOut )
          LocalFree(ppszPathOut);
        goto LABEL_10;
      }
      if ( ppszPathOut )
        LocalFree(ppszPathOut);
    }
    v9 = PathAllocCombine((PCWSTR)pv, a2, 1u, a3);
    if ( v9 >= 0 )
    {
      if ( pv )
        CoTaskMemFree(pv);
      return 0LL;
    }
    v14 = 287;
    goto LABEL_9;
  }
  v7 = WindowsGetStringRawBuffer(v6, 0LL);
  v8 = PathAllocCombine(v7, a2, 1u, a3);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_18006CA9C((int)retaddr, 263, (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h", v8);
    return (unsigned int)v9;
  }
  return 0LL;
}
