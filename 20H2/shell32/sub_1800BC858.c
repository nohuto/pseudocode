/*
 * XREFs of sub_1800BC858 @ 0x1800BC858
 * Callers:
 *     sub_180031BAC @ 0x180031BAC (sub_180031BAC.c)
 *     sub_180498CC0 @ 0x180498CC0 (sub_180498CC0.c)
 *     sub_180498D70 @ 0x180498D70 (sub_180498D70.c)
 *     sub_180498DE4 @ 0x180498DE4 (sub_180498DE4.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_1800BC858(__int64 a1, char a2, _WIN32_FIND_DATAW *a3)
{
  void *v5; // rcx
  int result; // eax
  char *FirstFile; // rax
  bool v9; // zf
  WCHAR pszPathOut[264]; // [rsp+30h] [rbp-228h] BYREF

  v5 = *(void **)(a1 + 32);
  if ( v5 == (void *)-1LL )
  {
    result = PathCchCombine(pszPathOut, 0x104uLL, *(PCWSTR *)(*(_QWORD *)(a1 + 16) + 48LL), L"$R*.*");
    if ( result < 0 )
      goto LABEL_6;
    FirstFile = (char *)FindFirstFileExW(pszPathOut, FindExInfoBasic, a3, FindExSearchNameMatch, 0LL, 2u);
    *(_QWORD *)(a1 + 32) = FirstFile;
    v9 = FirstFile + 1 == 0LL;
  }
  else
  {
    v9 = !FindNextFileW(v5, a3);
  }
  if ( v9 )
    result = sub_180036360();
  else
    result = 0;
LABEL_6:
  if ( a2 )
  {
    if ( result >= 0 )
      return PathCchCombine(a3->cFileName, 0x104uLL, *(PCWSTR *)(*(_QWORD *)(a1 + 16) + 48LL), a3->cFileName);
  }
  return result;
}
