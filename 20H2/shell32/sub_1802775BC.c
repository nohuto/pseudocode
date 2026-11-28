/*
 * XREFs of sub_1802775BC @ 0x1802775BC
 * Callers:
 *     sub_180277FC8 @ 0x180277FC8 (sub_180277FC8.c)
 * Callees:
 *     SHGetImageList @ 0x180035CA0 (SHGetImageList.c)
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x1800C72D0 (SHMapPIDLToSystemImageListIndex.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CBCA8 @ 0x1801CBCA8 (sub_1801CBCA8.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1802775BC(__int64 a1, HWND a2)
{
  int piIndexSel; // [rsp+30h] [rbp-30h] BYREF
  WPARAM v4; // [rsp+38h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-20h] BYREF
  IShellFolder *pshf; // [rsp+48h] [rbp-18h] BYREF

  pshf = 0LL;
  if ( SHBindToFolderIDListParentEx(0LL, *(LPCITEMIDLIST *)(a1 + 24), 0LL, &stru_1805F47A8, (void **)&pshf, &pidl) >= 0
    && SHMapPIDLToSystemImageListIndex(pshf, pidl, &piIndexSel) >= 0 )
  {
    pidl = 0LL;
    if ( SHGetImageList(0, &stru_1805F3270, (void **)&pidl) >= 0
      && (*(int (__fastcall **)(LPCITEMIDLIST, _QWORD, _QWORD, WPARAM *))(*(_QWORD *)&pidl->mkid.cb + 80LL))(
           pidl,
           (unsigned int)piIndexSel,
           0LL,
           &v4) >= 0 )
    {
      sub_1801CBCA8(a2, 14184, v4);
    }
    sub_1800E2310((__int64 *)&pidl);
  }
  sub_1800E2310((__int64 *)&pshf);
}
