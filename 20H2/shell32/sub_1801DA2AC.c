/*
 * XREFs of sub_1801DA2AC @ 0x1801DA2AC
 * Callers:
 *     sub_1801DAFD8 @ 0x1801DAFD8 (sub_1801DAFD8.c)
 * Callees:
 *     SHELL32_Printers_CreateBindInfo_0 @ 0x18001CBC0 (SHELL32_Printers_CreateBindInfo_0.c)
 *     SHCreateItemInKnownFolder @ 0x180051B90 (SHCreateItemInKnownFolder.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHCreateItemFromRelativeName @ 0x18022D7E0 (SHCreateItemFromRelativeName.c)
 */

__int64 __fastcall sub_1801DA2AC(PCWSTR pszName, __int64 a2, void **a3)
{
  int v5; // ebx
  LPBC ppbc; // [rsp+30h] [rbp-28h] BYREF
  IShellItem *psiParent; // [rsp+38h] [rbp-20h] BYREF
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = SHELL32_Printers_CreateBindInfo_0((__int64)pszName, 0, 1, 0LL, &ppv);
  if ( v5 >= 0 )
  {
    v5 = CreateBindCtx(0, &ppbc);
    if ( v5 >= 0 )
    {
      v5 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, void *))ppbc->lpVtbl->RegisterObjectParam)(
             ppbc,
             L"PrintersBindInfo",
             ppv);
      if ( v5 >= 0 )
      {
        v5 = SHCreateItemInKnownFolder(&stru_1805F92F8, 0, 0LL, &stru_1805F46A0, (void **)&psiParent);
        if ( v5 >= 0 )
        {
          v5 = SHCreateItemFromRelativeName(psiParent, pszName, ppbc, &stru_1805F46A0, a3);
          ((void (__fastcall *)(IShellItem *))psiParent->lpVtbl->Release)(psiParent);
        }
      }
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
