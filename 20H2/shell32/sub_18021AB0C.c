/*
 * XREFs of sub_18021AB0C @ 0x18021AB0C
 * Callers:
 *     sub_1803AD520 @ 0x1803AD520 (sub_1803AD520.c)
 * Callees:
 *     sub_1800B39B0 @ 0x1800B39B0 (sub_1800B39B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18021AB0C(void *a1)
{
  unsigned int v1; // ebx
  DWORD dwSize[4]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR ExeName[264]; // [rsp+30h] [rbp-228h] BYREF

  dwSize[0] = 260;
  v1 = 0;
  if ( QueryFullProcessImageNameW(a1, 0, ExeName, dwSize) )
    return sub_1800B39B0(ExeName) != 0;
  return v1;
}
