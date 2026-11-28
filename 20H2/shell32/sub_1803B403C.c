/*
 * XREFs of sub_1803B403C @ 0x1803B403C
 * Callers:
 *     sub_180074210 @ 0x180074210 (sub_180074210.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803B4370 @ 0x1803B4370 (sub_1803B4370.c)
 */

__int64 __fastcall sub_1803B403C(__int64 a1, __int64 a2, const WCHAR *a3, int a4, DWORD grfMode, IStream **a6)
{
  int v9; // ecx
  signed int v10; // ebx
  int v11; // r8d
  IStream *v12; // rax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-478h] BYREF
  WCHAR pszSubKey[264]; // [rsp+40h] [rbp-468h] BYREF
  WCHAR pszSubkey[264]; // [rsp+250h] [rbp-258h] BYREF

  v10 = SHGetIDListFromObject(*(IUnknown **)(a1 + 128), &ppidl);
  if ( v10 >= 0 )
  {
    LOBYTE(v11) = (grfMode & 3) != 0;
    v10 = sub_1803B4370(v9, (int)ppidl, v11, a4, pszSubKey);
    if ( v10 >= 0 )
    {
      v10 = sub_180056860((char *)pszSubkey, 260LL, (const char *)L"%ws\\%ws", pszSubKey, a2);
      if ( v10 >= 0 )
      {
        v12 = SHOpenRegStream2W(HKEY_CURRENT_USER, pszSubkey, a3, grfMode);
        *a6 = v12;
        v10 = v12 == 0LL ? 0x80004005 : 0;
      }
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v10;
}
