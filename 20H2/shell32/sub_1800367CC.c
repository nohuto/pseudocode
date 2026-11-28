/*
 * XREFs of sub_1800367CC @ 0x1800367CC
 * Callers:
 *     SHELL32_LookupFrontIconIndex @ 0x1800A8D60 (SHELL32_LookupFrontIconIndex.c)
 *     sub_1800B33A0 @ 0x1800B33A0 (sub_1800B33A0.c)
 *     sub_1800B7F74 @ 0x1800B7F74 (sub_1800B7F74.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800367CC(__int64 (__fastcall *a1)(__int64, WCHAR *), __int64 a2, const WCHAR *a3)
{
  const WCHAR *FileNameW; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  WCHAR *v9; // rdx
  WCHAR DestStr[264]; // [rsp+30h] [rbp-238h] BYREF

  FileNameW = PathFindFileNameW(a3);
  v7 = 0LL;
  if ( !StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v9 = (WCHAR *)L"shell32.dll";
    return a1(a2, v9);
  }
  v8 = -1LL;
  do
    ++v8;
  while ( a3[v8] );
  if ( LCMapStringW(0x400u, 0x100u, a3, v8 + 1, DestStr, 260) )
  {
    v9 = DestStr;
    return a1(a2, v9);
  }
  return v7;
}
