/*
 * XREFs of sub_180499DEC @ 0x180499DEC
 * Callers:
 *     sub_1804996F8 @ 0x1804996F8 (sub_1804996F8.c)
 *     sub_18049A130 @ 0x18049A130 (sub_18049A130.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180362AE8 @ 0x180362AE8 (sub_180362AE8.c)
 *     sub_180499B78 @ 0x180499B78 (sub_180499B78.c)
 */

__int64 __fastcall sub_180499DEC(__int64 a1, const WCHAR *a2, void **a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  HRESULT (__stdcall *ParseDisplayName)(IShellFolder *, HWND, IBindCtx *, LPWSTR, ULONG *, LPITEMIDLIST *, ULONG *); // rbx
  LPWSTR FileNameW; // rax
  IShellFolder *psfParent; // [rsp+40h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-30h] BYREF
  LPBC v13; // [rsp+50h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = sub_180499B78(a1, (__int64)a2);
  if ( v6 >= 0 )
  {
    v6 = SHBindToObject(0LL, *(LPCITEMIDLIST *)(a1 + 120), 0LL, &stru_1805F47A8, (void **)&psfParent);
    if ( v6 >= 0 )
    {
      v6 = sub_180362AE8(v7, &v13);
      if ( v6 >= 0 )
      {
        ParseDisplayName = psfParent->lpVtbl->ParseDisplayName;
        FileNameW = PathFindFileNameW(a2);
        v6 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, LPBC, LPWSTR, _QWORD, LPCITEMIDLIST *, _QWORD))ParseDisplayName)(
               psfParent,
               0LL,
               v13,
               FileNameW,
               0LL,
               &pidl,
               0LL);
        if ( v6 >= 0 )
        {
          v6 = SHCreateItemWithParent(0LL, psfParent, pidl, &stru_1805F46A0, a3);
          CoTaskMemFree((LPVOID)pidl);
        }
        ((void (__fastcall *)(LPBC))v13->lpVtbl->Release)(v13);
      }
      ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
    }
  }
  return (unsigned int)v6;
}
