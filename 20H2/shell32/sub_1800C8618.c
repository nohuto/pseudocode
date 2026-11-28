/*
 * XREFs of sub_1800C8618 @ 0x1800C8618
 * Callers:
 *     sub_18004D5C4 @ 0x18004D5C4 (sub_18004D5C4.c)
 *     sub_18004D9D8 @ 0x18004D9D8 (sub_18004D9D8.c)
 *     sub_18004E480 @ 0x18004E480 (sub_18004E480.c)
 *     sub_18004F080 @ 0x18004F080 (sub_18004F080.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800514B0 @ 0x1800514B0 (sub_1800514B0.c)
 *     sub_1800A2E78 @ 0x1800A2E78 (sub_1800A2E78.c)
 *     sub_1800AA700 @ 0x1800AA700 (sub_1800AA700.c)
 *     SHGetItemFromObject @ 0x1800C8580 (SHGetItemFromObject.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C8618(__int64 (__fastcall ***a1)(_QWORD), const IID *a2, void **a3)
{
  HRESULT v6; // ebx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF
  IShellFolder *psfParent; // [rsp+40h] [rbp-10h] BYREF

  v6 = (**a1)(a1);
  if ( v6 < 0 )
  {
    if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD), void *, __int64 *))**a1)(a1, &unk_1805F4690, &v9) >= 0
      || (v6 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD), const IID *, LPCITEMIDLIST *))**a1)(
                 a1,
                 &riid,
                 &pidl),
          v6 >= 0)
      && (v6 = (*(__int64 (__fastcall **)(LPCITEMIDLIST, void *, __int64 *))(*(_QWORD *)&pidl->mkid.cb + 40LL))(
                 pidl,
                 &unk_1805F4690,
                 &v9),
          (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl),
          v6 >= 0) )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, IShellFolder **, LPCITEMIDLIST *))(*(_QWORD *)v9 + 32LL))(
             v9,
             0LL,
             &psfParent,
             &pidl);
      if ( v6 >= 0 )
      {
        v6 = SHCreateItemWithParent(0LL, psfParent, pidl, a2, a3);
        CoTaskMemFree((LPVOID)pidl);
        ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v6;
}
