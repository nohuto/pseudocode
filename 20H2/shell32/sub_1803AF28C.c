/*
 * XREFs of sub_1803AF28C @ 0x1803AF28C
 * Callers:
 *     sub_1803AF200 @ 0x1803AF200 (sub_1803AF200.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180279934 @ 0x180279934 (sub_180279934.c)
 */

char __fastcall sub_1803AF28C(__int64 a1, int a2, const ITEMIDLIST *a3)
{
  char v3; // di
  bool v6; // si
  const WCHAR *ExtensionW; // rax
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  LPCWSTR pszPath; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16; // [rsp+38h] [rbp-20h] BYREF

  v3 = 0;
  if ( (a2 & 0x2101F) == 0 )
    return v3;
  v6 = 1;
  if ( a2 != 4096 && SHCreateItemFromIDList(a3, &stru_1805F46A0, (void **)&v16) >= 0 )
  {
    if ( (int)sub_180279934(v16, 0x80028000, &pszPath) >= 0 )
    {
      ExtensionW = PathFindExtensionW(pszPath);
      v6 = CompareStringOrdinal(ExtensionW, -1, L".library-ms", -1, 1) == 2;
      CoTaskMemFree((LPVOID)pszPath);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    if ( !v6 )
      return v3;
  }
  v8 = a2 - 1;
  if ( !v8 )
    return 1;
  v9 = v8 - 1;
  if ( !v9 )
    return *(_BYTE *)(a1 + 44);
  v10 = v9 - 2;
  if ( !v10 )
    return 1;
  v11 = v10 - 4;
  if ( !v11 )
    return *(_BYTE *)(a1 + 44);
  v12 = v11 - 8;
  if ( !v12 )
    return 1;
  v13 = v12 - 4080;
  if ( !v13 || v13 == 126976 )
    return 1;
  return v3;
}
