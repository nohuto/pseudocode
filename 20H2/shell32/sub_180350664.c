/*
 * XREFs of sub_180350664 @ 0x180350664
 * Callers:
 *     sub_180350750 @ 0x180350750 (sub_180350750.c)
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     sub_1800AD5F8 @ 0x1800AD5F8 (sub_1800AD5F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CA1E4 @ 0x1801CA1E4 (sub_1801CA1E4.c)
 */

__int64 __fastcall sub_180350664(__int64 a1, __int64 a2, LPITEMIDLIST *a3)
{
  int v4; // ebx
  IBindCtx *pbc; // [rsp+30h] [rbp-488h] BYREF
  _DWORD v7[148]; // [rsp+40h] [rbp-478h] BYREF
  WCHAR pszName[264]; // [rsp+290h] [rbp-228h] BYREF

  *a3 = 0LL;
  if ( (unsigned int)SHExpandEnvironmentStringsW(a1, pszName, 260LL) )
  {
    memset(&v7[1], 0, 0x24CuLL);
    v7[0] = sub_1801CA1E4(0x60000000u);
    v4 = sub_1800AD5F8(0LL, (__int64)v7, &pbc);
    if ( v4 >= 0 )
    {
      v4 = SHParseDisplayName(pszName, pbc, a3, 0, 0LL);
      ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
