/*
 * XREFs of sub_180403830 @ 0x180403830
 * Callers:
 *     <none>
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180403830(_QWORD *a1, const KNOWNFOLDERID *a2, const WCHAR *a3)
{
  unsigned __int64 v6; // rdi
  int v7; // ebx
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  PWSTR v11; // r14
  void *v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-E0h]
  PWSTR ppszPath; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h]
  __int64 v17; // [rsp+40h] [rbp-C0h]
  WCHAR pszPathOut[264]; // [rsp+50h] [rbp-B0h] BYREF

  ppszPath = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  sub_1800B14A0((__int64)&ppszPath);
  v6 = -1LL;
  v16 = -1LL;
  v17 = -1LL;
  v7 = SHGetKnownFolderPath_0(a2, 0x4000u, 0LL, &ppszPath);
  if ( v7 >= 0 )
  {
    if ( a3 )
    {
      v7 = PathCchCombine(pszPathOut, 0x104uLL, ppszPath, a3);
      if ( v7 >= 0 )
      {
        v8 = (__int64)(a1 + 2);
        sub_1800B14A0(v8);
        *(_QWORD *)(v8 + 8) = -1LL;
        *(_QWORD *)(v8 + 16) = -1LL;
        do
          ++v6;
        while ( pszPathOut[v6] );
        v7 = sub_180062A10(v10, v9, pszPathOut, v6, v14, (char **)v8);
      }
    }
    else
    {
      v11 = ppszPath;
      ppszPath = 0LL;
      v17 = 0LL;
      v16 = 0LL;
      v12 = (void *)a1[2];
      if ( v12 )
        CoTaskMemFree(v12);
      a1[2] = v11;
      a1[4] = -1LL;
      a1[3] = -1LL;
    }
  }
  sub_1800B14A0((__int64)&ppszPath);
  return (unsigned int)v7;
}
