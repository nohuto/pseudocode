/*
 * XREFs of sub_18035B300 @ 0x18035B300
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180361D20 @ 0x180361D20 (sub_180361D20.c)
 */

__int64 __fastcall sub_18035B300(__int64 a1, char *a2)
{
  int v4; // edi
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  v4 = sub_180361D20();
  if ( v4 >= 0 && *(_DWORD *)(a1 + 184) == -1 )
  {
    v4 = sub_1800D0680(a2, (_QWORD *)(a1 + 176));
    if ( v4 >= 0 && (int)sub_180049148((ITEMIDLIST *)a2, 0x8000u, pszPath, 0x104u, 0LL) >= 0 )
      *(_DWORD *)(a1 + 184) = PathGetDriveNumberW(pszPath);
  }
  return (unsigned int)v4;
}
