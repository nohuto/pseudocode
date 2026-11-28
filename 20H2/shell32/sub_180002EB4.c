/*
 * XREFs of sub_180002EB4 @ 0x180002EB4
 * Callers:
 *     sub_180002C6C @ 0x180002C6C (sub_180002C6C.c)
 * Callees:
 *     sub_180030068 @ 0x180030068 (sub_180030068.c)
 *     sub_180100C28 @ 0x180100C28 (sub_180100C28.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180002EB4(__int64 a1)
{
  const WCHAR *ExtensionW; // rax
  unsigned int v3; // ebx
  _BYTE v5[528]; // [rsp+20h] [rbp-228h] BYREF

  ExtensionW = PathFindExtensionW(*(LPCWSTR *)(a1 + 32));
  v3 = 0;
  if ( (unsigned int)sub_180030068(L".exe", ExtensionW) )
    return (unsigned int)sub_180100C28(a1, v5) != 0;
  return v3;
}
