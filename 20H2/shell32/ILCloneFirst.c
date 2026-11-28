/*
 * XREFs of ILCloneFirst @ 0x1800A35D0
 * Callers:
 *     sub_18004E480 @ 0x18004E480 (sub_18004E480.c)
 *     sub_1800514B0 @ 0x1800514B0 (sub_1800514B0.c)
 *     sub_1800A2E78 @ 0x1800A2E78 (sub_1800A2E78.c)
 *     sub_1801EFB40 @ 0x1801EFB40 (sub_1801EFB40.c)
 *     sub_1802F7AE0 @ 0x1802F7AE0 (sub_1802F7AE0.c)
 *     sub_1803454A0 @ 0x1803454A0 (sub_1803454A0.c)
 *     sub_18035BBA0 @ 0x18035BBA0 (sub_18035BBA0.c)
 *     sub_1803601A0 @ 0x1803601A0 (sub_1803601A0.c)
 *     sub_180361C68 @ 0x180361C68 (sub_180361C68.c)
 *     sub_180529C90 @ 0x180529C90 (sub_180529C90.c)
 *     sub_18052BC8C @ 0x18052BC8C (sub_18052BC8C.c)
 *     sub_18052FCF0 @ 0x18052FCF0 (sub_18052FCF0.c)
 *     sub_180532320 @ 0x180532320 (sub_180532320.c)
 *     sub_18053E704 @ 0x18053E704 (sub_18053E704.c)
 *     sub_180540A3C @ 0x180540A3C (sub_180540A3C.c)
 *     sub_180541490 @ 0x180541490 (sub_180541490.c)
 *     sub_1805416C0 @ 0x1805416C0 (sub_1805416C0.c)
 *     sub_18054B344 @ 0x18054B344 (sub_18054B344.c)
 *     sub_18054F7B0 @ 0x18054F7B0 (sub_18054F7B0.c)
 *     sub_1805505C0 @ 0x1805505C0 (sub_1805505C0.c)
 *     sub_180550B60 @ 0x180550B60 (sub_180550B60.c)
 *     sub_180551470 @ 0x180551470 (sub_180551470.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

LPITEMIDLIST __stdcall ILCloneFirst(LPCITEMIDLIST pidl)
{
  size_t cb; // rbx
  ITEMIDLIST *v3; // rdi
  size_t v4; // rbp
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-28h] BYREF

  if ( !pidl )
    return 0LL;
  cb = pidl->mkid.cb;
  v3 = 0LL;
  if ( (int)cb + 2 >= (unsigned int)cb )
  {
    v3 = (ITEMIDLIST *)CoTaskMemAlloc((unsigned int)(cb + 2));
    if ( v3 )
    {
      v4 = 0LL;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v4 = ((__int64 (__fastcall *)(LPMALLOC, ITEMIDLIST *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v3);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      }
      memset(v3, 0, v4);
      memcpy(v3, pidl, cb);
      *(USHORT *)((char *)&v3->mkid.cb + cb) = 0;
    }
  }
  return v3;
}
