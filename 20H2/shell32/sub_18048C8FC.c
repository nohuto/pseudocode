/*
 * XREFs of sub_18048C8FC @ 0x18048C8FC
 * Callers:
 *     sub_18048E61C @ 0x18048E61C (sub_18048E61C.c)
 * Callees:
 *     sub_180025400 @ 0x180025400 (sub_180025400.c)
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     sub_1800F894C @ 0x1800F894C (sub_1800F894C.c)
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18048C8FC(LPCITEMIDLIST pidl)
{
  unsigned int v1; // ebx
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-248h] BYREF
  void *ppv; // [rsp+38h] [rbp-240h] BYREF
  ULONG v5[4]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR v6[264]; // [rsp+50h] [rbp-228h] BYREF

  v1 = 0;
  if ( SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &stru_1805F4748, &ppv, &ppidlLast) >= 0 )
  {
    if ( (int)SHELL32_757((__int64)ppv, (__int64)ppidlLast, 0x8000LL, v6, 0x104u) < 0 || (v1 = sub_180025400(v6)) == 0 )
    {
      v5[0] = 0;
      if ( (int)sub_1800F894C((__int64 *)ppv, (__int64)ppidlLast, (__int64)&unk_180602378, v5) >= 0
        && v5[0] == -1610612724 )
      {
        v1 = 1;
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v1;
}
