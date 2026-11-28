/*
 * XREFs of sub_1804C0768 @ 0x1804C0768
 * Callers:
 *     sub_1804BFD80 @ 0x1804BFD80 (sub_1804BFD80.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1804C0768(LPCITEMIDLIST *a1)
{
  HRESULT result; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-38h] BYREF
  void *v4; // [rsp+38h] [rbp-30h] BYREF
  LPCITEMIDLIST v5; // [rsp+40h] [rbp-28h] BYREF
  int v6; // [rsp+48h] [rbp-20h] BYREF

  result = SHBindToFolderIDListParentEx(0LL, *a1, 0LL, &stru_1805F47A8, &v4, &v5);
  if ( result >= 0 )
  {
    v6 = 0x1000000;
    if ( (*(int (__fastcall **)(void *, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)v4 + 72LL))(v4, 1LL, &v5, &v6) < 0 )
    {
      ppidl = 0LL;
      if ( SHGetFolderLocation_0(0LL, 5, 0LL, 0, &ppidl) >= 0 )
      {
        CoTaskMemFree((LPVOID)*a1);
        *a1 = ppidl;
      }
    }
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return result;
}
