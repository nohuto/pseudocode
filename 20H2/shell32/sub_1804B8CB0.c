/*
 * XREFs of sub_1804B8CB0 @ 0x1804B8CB0
 * Callers:
 *     sub_1804B8364 @ 0x1804B8364 (sub_1804B8364.c)
 *     SHELL32_SendToMenu_VerifyTargetedCommand @ 0x1804B9160 (SHELL32_SendToMenu_VerifyTargetedCommand.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804B8CB0(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  int v5; // r14d
  signed int v6; // esi
  int MenuItemCount; // r12d
  void *v8; // rbx
  int (__fastcall *v9)(void *, __int64, LPCWSTR *); // rdi
  void *v10; // rax
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-49h] BYREF
  void *ppv; // [rsp+80h] [rbp+7h] BYREF
  LPCWSTR pszStr2; // [rsp+88h] [rbp+Fh] BYREF

  v5 = -2147023728;
  *a3 = 0LL;
  mii.cbSize = 80;
  memset(&mii.fMask, 0, 0x4CuLL);
  mii.fMask = 32;
  v6 = 0;
  MenuItemCount = GetMenuItemCount(*(HMENU *)(a1 + 80));
  do
  {
    if ( v6 >= MenuItemCount )
      break;
    if ( GetMenuItemInfoW(*(HMENU *)(a1 + 80), v6, 1, &mii) )
    {
      ppv = 0LL;
      if ( mii.dwItemData && SHCreateItemFromIDList(*(LPCITEMIDLIST *)(mii.dwItemData + 16), &stru_1805F46A0, &ppv) >= 0 )
      {
        pszStr2 = 0LL;
        v8 = ppv;
        v9 = *(int (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)ppv + 40LL);
        CoTaskMemFree(0LL);
        if ( v9(v8, 2147581953LL, &pszStr2) >= 0 && !StrCmpICW(a2, pszStr2) )
        {
          v5 = 0;
          v10 = ppv;
          ppv = 0LL;
          *a3 = v10;
        }
        CoTaskMemFree((LPVOID)pszStr2);
      }
      sub_180005630((__int64 *)&ppv);
    }
    ++v6;
  }
  while ( v5 < 0 );
  return (unsigned int)v5;
}
