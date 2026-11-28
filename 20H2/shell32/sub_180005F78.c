/*
 * XREFs of sub_180005F78 @ 0x180005F78
 * Callers:
 *     sub_180005ECC @ 0x180005ECC (sub_180005ECC.c)
 * Callees:
 *     sub_180031084 @ 0x180031084 (sub_180031084.c)
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180005F78(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-20h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h] BYREF

  v2 = 0;
  if ( (int)sub_180031084(a2, 0LL, &pidl) >= 0 )
  {
    if ( SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &stru_1805F47A8, &ppv, 0LL) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, _QWORD, __int128 *, __int64 *))(*(_QWORD *)ppv + 64LL))(
             ppv,
             0LL,
             &xmmword_1805F3388,
             &v6) >= 0 )
      {
        v2 = 1;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return v2;
}
