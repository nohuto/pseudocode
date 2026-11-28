/*
 * XREFs of sub_1802B85B0 @ 0x1802B85B0
 * Callers:
 *     SHOpenPropSheetW @ 0x1802B88B0 (SHOpenPropSheetW.c)
 * Callees:
 *     sub_180005D84 @ 0x180005D84 (sub_180005D84.c)
 *     sub_180005DE8 @ 0x180005DE8 (sub_180005DE8.c)
 *     SHGetNameFromIDList @ 0x180024310 (SHGetNameFromIDList.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802117E0 @ 0x1802117E0 (sub_1802117E0.c)
 */

__int64 __fastcall sub_1802B85B0(__int64 a1, char *a2)
{
  int v3; // ebx
  PWSTR v4; // rbp
  const ITEMIDLIST *v5; // rax
  __int64 v6; // rcx
  ITEMIDLIST *v7; // rdi
  PWSTR ppszName; // [rsp+20h] [rbp-98h] BYREF
  STGMEDIUM v10; // [rsp+28h] [rbp-90h] BYREF
  WCHAR Buffer[40]; // [rsp+40h] [rbp-78h] BYREF

  v3 = 0;
  *(_WORD *)a2 = 0;
  if ( (int)sub_180005DE8(a1, (__int64)&v10, (__int64)&ppszName) >= 0 )
  {
    v4 = ppszName;
    v5 = sub_1802117E0((unsigned int *)ppszName, 0);
    v7 = (ITEMIDLIST *)v5;
    if ( v5 )
    {
      if ( SHGetNameFromIDList(v5, SIGDN_NORMALDISPLAY, &ppszName) >= 0 )
      {
        LOBYTE(v3) = *(_DWORD *)v4 != 1;
        LoadStringW(hInstance, v3 + 8712, Buffer, 40);
        sub_180056860(a2, 128LL, (const char *)Buffer, ppszName);
        CoTaskMemFree(ppszName);
      }
      CoTaskMemFree(v7);
    }
    sub_180005D84(v6, &v10);
  }
  return *(_WORD *)a2 == 0 ? 0x80004005 : 0;
}
