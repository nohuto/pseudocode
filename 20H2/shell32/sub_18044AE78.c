/*
 * XREFs of sub_18044AE78 @ 0x18044AE78
 * Callers:
 *     sub_1804414A0 @ 0x1804414A0 (sub_1804414A0.c)
 *     sub_180441A00 @ 0x180441A00 (sub_180441A00.c)
 *     sub_180443DE0 @ 0x180443DE0 (sub_180443DE0.c)
 *     sub_180449AD4 @ 0x180449AD4 (sub_180449AD4.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180062D98 @ 0x180062D98 (sub_180062D98.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18044AE78(__int64 a1, const WCHAR *a2)
{
  LPWSTR *v2; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  int v8; // edx
  WCHAR *v9; // rcx
  __int64 v10; // rax
  PWSTR ppszPathOut; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (LPWSTR *)(a1 + 240);
  CoTaskMemFree(*(LPVOID *)(a1 + 240));
  *v2 = 0LL;
  if ( !a2 )
    a2 = &pszStart;
  v5 = sub_180055790((_WORD *)(a1 + 264), 260LL, (__int64)a2);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_18006CA9C(
      (int)retaddr,
      5605,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      v5);
    return v6;
  }
  *(_DWORD *)(a1 + 788) = -2144927714;
  ppszPathOut = 0LL;
  sub_180062D98((void **)&ppszPathOut, 0LL);
  v7 = PathAllocCombine(*(PCWSTR *)(a1 + 232), (PCWSTR)(a1 + 264), 1u, &ppszPathOut);
  v6 = v7;
  if ( v7 < 0 )
  {
    v8 = 5609;
LABEL_16:
    sub_18006CA9C(
      (int)retaddr,
      v8,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      v7);
    v9 = ppszPathOut;
    goto LABEL_19;
  }
  if ( (*(_BYTE *)(a1 + 192) & 0x10) == 0 || RtlAreLongPathsEnabled() )
  {
    v9 = ppszPathOut;
  }
  else
  {
    v9 = ppszPathOut;
    v10 = -1LL;
    do
      ++v10;
    while ( ppszPathOut[v10] );
    if ( (unsigned __int64)(v10 + 12) > 0x104 )
      goto LABEL_18;
  }
  *(_DWORD *)(a1 + 788) = 0;
  v7 = SHStrDupW(v9, v2);
  v6 = v7;
  if ( v7 < 0 )
  {
    v8 = 5614;
    goto LABEL_16;
  }
  v9 = ppszPathOut;
LABEL_18:
  v6 = 0;
LABEL_19:
  if ( v9 )
    LocalFree(v9);
  return v6;
}
