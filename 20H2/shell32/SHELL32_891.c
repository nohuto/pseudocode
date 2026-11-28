/*
 * XREFs of SHELL32_891 @ 0x180278A20
 * Callers:
 *     sub_1804FCFAC @ 0x1804FCFAC (sub_1804FCFAC.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18050FB5C @ 0x18050FB5C (sub_18050FB5C.c)
 */

__int64 __fastcall SHELL32_891(IUnknown *a1)
{
  HRESULT v1; // ebx
  _QWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST v5; // [rsp+38h] [rbp-20h] BYREF
  int v6; // [rsp+40h] [rbp-18h]

  v1 = SHGetIDListFromObject(a1, &ppidl);
  if ( v1 >= 0 )
  {
    v6 = 0;
    v5 = ppidl;
    v3[0] = sub_1802782D0;
    v3[1] = &v5;
    v1 = sub_18050FB5C(sub_18050F8E0, v3);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v1;
}
