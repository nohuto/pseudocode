/*
 * XREFs of sub_1802646E0 @ 0x1802646E0
 * Callers:
 *     <none>
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     sub_1800C09A0 @ 0x1800C09A0 (sub_1800C09A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801CC02C @ 0x1801CC02C (sub_1801CC02C.c)
 *     sub_1802638AC @ 0x1802638AC (sub_1802638AC.c)
 *     sub_180517C14 @ 0x180517C14 (sub_180517C14.c)
 */

__int64 __fastcall sub_1802646E0(IUnknown *dwAttrb)
{
  int v2; // ebx
  const ITEMIDLIST *v3; // rbx
  __int64 v4; // r9
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-248h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-240h] BYREF
  HWND phwnd; // [rsp+40h] [rbp-238h] BYREF
  WCHAR pszName[264]; // [rsp+50h] [rbp-228h] BYREF

  v2 = sub_1802638AC(dwAttrb, (PWSTR *)&pv);
  if ( v2 >= 0 )
  {
    v2 = sub_180517C14((LPCWSTR)pv);
    if ( v2 >= 0 )
    {
      v2 = SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL);
      if ( v2 >= 0 )
      {
        v3 = ppidl;
        sub_1800C09A0(dwAttrb, &phwnd);
        v2 = sub_1801CC02C((LPCWSTR)phwnd, (DWORD)dwAttrb, v3, v4, 0LL);
        CoTaskMemFree(ppidl);
      }
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v2;
}
