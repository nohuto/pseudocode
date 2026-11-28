/*
 * XREFs of sub_180554390 @ 0x180554390
 * Callers:
 *     <none>
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x1800C72D0 (SHMapPIDLToSystemImageListIndex.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180554390(__int64 a1)
{
  unsigned int v2; // edi
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-28h] BYREF
  IShellFolder *pshf; // [rsp+38h] [rbp-20h] BYREF

  v2 = -1;
  if ( SHBindToFolderIDListParentEx(0LL, *(LPCITEMIDLIST *)(a1 + 72), 0LL, &stru_1805F47A8, (void **)&pshf, &pidl) >= 0 )
  {
    v2 = SHMapPIDLToSystemImageListIndex(pshf, pidl, 0LL);
    ((void (__fastcall *)(IShellFolder *))pshf->lpVtbl->Release)(pshf);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 80))(*(_QWORD *)(a1 + 88), *(unsigned int *)(a1 + 96), v2);
  return 0LL;
}
