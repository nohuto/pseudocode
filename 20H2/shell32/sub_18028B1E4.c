/*
 * XREFs of sub_18028B1E4 @ 0x18028B1E4
 * Callers:
 *     sub_1802898C4 @ 0x1802898C4 (sub_1802898C4.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180287DCC @ 0x180287DCC (sub_180287DCC.c)
 *     sub_18028AC8C @ 0x18028AC8C (sub_18028AC8C.c)
 */

__int64 __fastcall sub_18028B1E4(__int64 a1, ITEMIDLIST *a2)
{
  int v3; // ebx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+28h] [rbp-20h] BYREF

  v3 = sub_180287DCC(a2, (KNOWNFOLDERID *)&stru_180607970, (LPITEMIDLIST *)&pidl);
  if ( v3 >= 0 )
  {
    v3 = SHCreateItemFromIDList(pidl, &stru_1805F46A0, &ppv);
    if ( v3 >= 0 )
    {
      v3 = sub_18028AC8C(a1, (IUnknown *)ppv, 2);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)v3;
}
