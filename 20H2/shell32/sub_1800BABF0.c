/*
 * XREFs of sub_1800BABF0 @ 0x1800BABF0
 * Callers:
 *     sub_1800064F4 @ 0x1800064F4 (sub_1800064F4.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_1800CEF70 @ 0x1800CEF70 (sub_1800CEF70.c)
 *     sub_1801D3088 @ 0x1801D3088 (sub_1801D3088.c)
 *     sub_180214C00 @ 0x180214C00 (sub_180214C00.c)
 *     sub_18021A31C @ 0x18021A31C (sub_18021A31C.c)
 *     SHSimpleIDListFromPath @ 0x18021CB30 (SHSimpleIDListFromPath.c)
 *     sub_18022D104 @ 0x18022D104 (sub_18022D104.c)
 *     sub_180288990 @ 0x180288990 (sub_180288990.c)
 *     sub_180288A48 @ 0x180288A48 (sub_180288A48.c)
 *     sub_18035C780 @ 0x18035C780 (sub_18035C780.c)
 *     sub_180405250 @ 0x180405250 (sub_180405250.c)
 *     sub_18040A150 @ 0x18040A150 (sub_18040A150.c)
 *     sub_180434434 @ 0x180434434 (sub_180434434.c)
 *     sub_1804349E8 @ 0x1804349E8 (sub_1804349E8.c)
 *     sub_180434D78 @ 0x180434D78 (sub_180434D78.c)
 *     sub_180454BC8 @ 0x180454BC8 (sub_180454BC8.c)
 *     sub_1804A4340 @ 0x1804A4340 (sub_1804A4340.c)
 *     sub_1804A4494 @ 0x1804A4494 (sub_1804A4494.c)
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     sub_1800AD5F8 @ 0x1800AD5F8 (sub_1800AD5F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800BABF0(PCWSTR pszName, __int64 a2, __int64 a3, LPITEMIDLIST *a4)
{
  int v6; // ebx
  IBindCtx *pbc; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  if ( *pszName )
  {
    v6 = sub_1800AD5F8(0LL, a2, &pbc);
    if ( v6 >= 0 )
    {
      v6 = SHParseDisplayName(pszName, pbc, a4, 0, 0LL);
      ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
