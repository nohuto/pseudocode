/*
 * XREFs of sub_1803F13E0 @ 0x1803F13E0
 * Callers:
 *     sub_1803F04AC @ 0x1803F04AC (sub_1803F04AC.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803F13E0(const WCHAR *a1, int *a2)
{
  int v2; // ebx
  LSTATUS v4; // edi
  __int64 result; // rax
  WCHAR String1[264]; // [rsp+30h] [rbp-228h] BYREF
  _UNKNOWN *retaddr; // [rsp+258h] [rbp+0h]

  v2 = 0;
  *a2 = 0;
  v4 = sub_1800B0A1C(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\KindMap",
         a1,
         2u,
         String1,
         0x104u);
  result = 2147942402LL;
  if ( v4 != -2147024894 )
  {
    if ( v4 < 0 )
    {
      sub_18006CA9C((int)retaddr, 189, (int)"onecoreuap\\internal\\shell\\inc\\private\\ProgIDHelpers.h", v4);
      return (unsigned int)v4;
    }
    if ( CompareStringOrdinal(String1, -1, L"music", -1, 1) == 2 )
      goto LABEL_7;
    if ( CompareStringOrdinal(String1, -1, L"video", -1, 1) == 2 )
    {
      v2 = 1;
LABEL_7:
      *a2 = v2;
      return 0LL;
    }
    return 2147680258LL;
  }
  return result;
}
