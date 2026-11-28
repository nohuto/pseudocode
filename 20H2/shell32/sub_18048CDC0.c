/*
 * XREFs of sub_18048CDC0 @ 0x18048CDC0
 * Callers:
 *     sub_18048CEB0 @ 0x18048CEB0 (sub_18048CEB0.c)
 *     sub_18048E7A0 @ 0x18048E7A0 (sub_18048E7A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18048CD6C @ 0x18048CD6C (sub_18048CD6C.c)
 */

__int64 __fastcall sub_18048CDC0(__int64 a1, WCHAR *a2, __int64 a3)
{
  unsigned int v3; // ebx
  LPWSTR FilePart; // [rsp+30h] [rbp-448h] BYREF
  WCHAR v7[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR FileName[264]; // [rsp+250h] [rbp-228h] BYREF

  v3 = 0;
  *a2 = 0;
  if ( (int)sub_18048CD6C(a1, v7, a3, 0LL, 0) >= 0
    && v7[0]
    && (unsigned int)SHExpandEnvironmentStringsW(v7, FileName, 260LL) )
  {
    return SearchPathW(0LL, FileName, L".EXE", 0x104u, a2, &FilePart);
  }
  return v3;
}
