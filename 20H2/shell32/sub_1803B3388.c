/*
 * XREFs of sub_1803B3388 @ 0x1803B3388
 * Callers:
 *     sub_1803B2140 @ 0x1803B2140 (sub_1803B2140.c)
 *     sub_1803B2430 @ 0x1803B2430 (sub_1803B2430.c)
 *     sub_1803B2560 @ 0x1803B2560 (sub_1803B2560.c)
 *     sub_1803B26B0 @ 0x1803B26B0 (sub_1803B26B0.c)
 *     sub_1803B2AC0 @ 0x1803B2AC0 (sub_1803B2AC0.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803B344C @ 0x1803B344C (sub_1803B344C.c)
 */

__int64 __fastcall sub_1803B3388(__int64 a1, __int64 a2, const IID *a3, void **a4, __int64 *a5)
{
  int v7; // ebx
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  *a5 = 0LL;
  v7 = sub_1803B344C(a1, a2, &pidl);
  if ( v7 >= 0 )
  {
    v7 = SHBindToFolderIDListParentEx(0LL, pidl, 0LL, a3, a4, &ppidlLast);
    if ( v7 >= 0 )
    {
      v7 = sub_1800A91C4(&ppidlLast->mkid.cb, a5);
      if ( v7 < 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)*a4 + 16LL))(*a4);
        *a4 = 0LL;
      }
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)v7;
}
