/*
 * XREFs of sub_180229B70 @ 0x180229B70
 * Callers:
 *     sub_180021324 @ 0x180021324 (sub_180021324.c)
 * Callees:
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     sub_1800BB8B8 @ 0x1800BB8B8 (sub_1800BB8B8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18022AC1C @ 0x18022AC1C (sub_18022AC1C.c)
 *     sub_18022AD60 @ 0x18022AD60 (sub_18022AD60.c)
 */

__int64 __fastcall sub_180229B70(const WCHAR *a1, WCHAR *a2)
{
  HRESULT v3; // ebx
  LPWSTR ppwsz; // [rsp+20h] [rbp-18h] BYREF

  if ( !StrChrW_0(a1, 0x2Cu) )
    return (unsigned int)-2147024894;
  v3 = sub_18022AC1C(a2);
  if ( v3 >= 0 )
  {
    PathUnquoteSpacesW(a2);
    if ( !*PathFindExtensionW(a2) )
      sub_18007B840(a2, 260LL, (__int64)L".dll");
    if ( (unsigned int)sub_1800BB8B8(a2) )
    {
      if ( (unsigned int)PathFileExistsAndAttributesW(a2, &ppwsz) && ((unsigned __int8)ppwsz & 0x10) == 0 )
        return 0;
      return (unsigned int)-2147024894;
    }
    if ( !PathIsFileSpecW(a2) )
      return (unsigned int)-2147024894;
    v3 = SHStrDupW(a2, &ppwsz);
    if ( v3 >= 0 )
    {
      v3 = sub_18022AD60(ppwsz, a2);
      CoTaskMemFree(ppwsz);
    }
  }
  return (unsigned int)v3;
}
