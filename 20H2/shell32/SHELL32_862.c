/*
 * XREFs of SHELL32_862 @ 0x180274BA0
 * Callers:
 *     sub_1803BFC1C @ 0x1803BFC1C (sub_1803BFC1C.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180052C20 @ 0x180052C20 (sub_180052C20.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall SHELL32_862(__int64 a1, unsigned __int16 *a2, unsigned __int16 *a3, _DWORD *a4)
{
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  v10 = 0LL;
  sub_18001D3AC(&v10);
  v8 = STORAGE_SHGetDesktopFolderWorker(&v10);
  if ( v8 >= 0 )
    v8 = sub_180052C20(v10, a1, a2, a3, a4);
  sub_18001D3AC(&v10);
  return (unsigned int)v8;
}
