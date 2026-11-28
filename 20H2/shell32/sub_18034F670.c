/*
 * XREFs of sub_18034F670 @ 0x18034F670
 * Callers:
 *     sub_18034F020 @ 0x18034F020 (sub_18034F020.c)
 *     sub_18034F0A0 @ 0x18034F0A0 (sub_18034F0A0.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18034F670(__int64 a1, __int64 a2, int a3)
{
  HRESULT v5; // ebx
  __int64 v6; // rax
  HRESULT v7; // eax
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-30h] BYREF
  __int64 *v10; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-18h] BYREF

  if ( a2 )
  {
    v5 = SHGetKnownFolderIDList_0(&stru_1805FCBE8, 0x1000u, 0LL, &ppidl);
    if ( v5 >= 0 )
    {
      v5 = SHBindToFolderIDListParentEx(0LL, ppidl, 0LL, &stru_1805F47A8, &ppv, &ppidlLast);
      if ( v5 >= 0 )
      {
        v5 = (**(__int64 (__fastcall ***)(void *, void *, __int64 **))ppv)(ppv, &unk_1805F77C0, &v10);
        if ( v5 >= 0 )
        {
          v6 = *v10;
          if ( a3 )
            v7 = (*(__int64 (__fastcall **)(__int64 *, LPCITEMIDLIST, __int64))(v6 + 32))(v10, ppidlLast, a2);
          else
            v7 = (*(__int64 (__fastcall **)(__int64 *, LPCITEMIDLIST, __int64))(v6 + 24))(v10, ppidlLast, a2);
          v5 = v7;
          (*(void (__fastcall **)(__int64 *))(*v10 + 16))(v10);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      CoTaskMemFree(ppidl);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v5;
}
