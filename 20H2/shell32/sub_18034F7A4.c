/*
 * XREFs of sub_18034F7A4 @ 0x18034F7A4
 * Callers:
 *     sub_18034ECD0 @ 0x18034ECD0 (sub_18034ECD0.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_18034F7A4()
{
  unsigned int v0; // ebx
  __int64 v1; // r8
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-28h] BYREF
  IShellFolder *psf; // [rsp+38h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-18h] BYREF

  v0 = 64;
  if ( SHGetKnownFolderIDList_0(&stru_1805FCBE8, 0x1000u, 0LL, &ppidl) >= 0 )
  {
    if ( SHBindToFolderIDListParentEx(0LL, ppidl, 0LL, &stru_1805F47A8, (void **)&psf, &ppidlLast) >= 0 )
    {
      v0 = sub_1800A9940(psf, &ppidlLast->mkid.cb, v1, 131136);
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
    CoTaskMemFree(ppidl);
  }
  return v0;
}
