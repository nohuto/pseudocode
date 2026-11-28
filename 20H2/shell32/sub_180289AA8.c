/*
 * XREFs of sub_180289AA8 @ 0x180289AA8
 * Callers:
 *     sub_18028AC8C @ 0x18028AC8C (sub_18028AC8C.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18028B704 @ 0x18028B704 (sub_18028B704.c)
 *     sub_18051B4E0 @ 0x18051B4E0 (sub_18051B4E0.c)
 */

__int64 __fastcall sub_180289AA8(int a1, const ITEMIDLIST *a2, int a3)
{
  unsigned int v5; // ebx
  int v6; // edi
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-248h] BYREF
  void *ppv; // [rsp+38h] [rbp-240h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-238h] BYREF

  v5 = 0;
  v6 = SHBindToFolderIDListParentEx(0LL, a2, 0LL, &stru_1805F47A8, &ppv, &ppidlLast);
  if ( v6 >= 0 )
  {
    v6 = SHELL32_757((__int64)ppv, (__int64)ppidlLast, 0x8000LL, pszPath, 0x104u);
    if ( v6 >= 0 )
    {
      if ( (unsigned int)sub_18051B4E0(pszPath) )
        v6 = -2147467259;
      else
        v6 = sub_18028B704(a1, (_DWORD)ppv, 0, (_DWORD)ppidlLast, a3);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  LOBYTE(v5) = v6 == 0;
  return v5;
}
