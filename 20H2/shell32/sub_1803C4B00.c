/*
 * XREFs of sub_1803C4B00 @ 0x1803C4B00
 * Callers:
 *     sub_1803C4C80 @ 0x1803C4C80 (sub_1803C4C80.c)
 * Callees:
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     sub_1800E3A00 @ 0x1800E3A00 (sub_1800E3A00.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803C2EE0 @ 0x1803C2EE0 (sub_1803C2EE0.c)
 *     sub_1803C4A70 @ 0x1803C4A70 (sub_1803C4A70.c)
 *     sub_1803C5518 @ 0x1803C5518 (sub_1803C5518.c)
 */

__int64 __fastcall sub_1803C4B00(__int64 a1, ITEMIDLIST *a2)
{
  int v4; // ebx
  LPITEMIDLIST ID; // rax
  unsigned int v7; // [rsp+30h] [rbp-40h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-38h] BYREF
  LPVOID v9; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  LPVOID v11; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-18h] BYREF
  __int64 v13; // [rsp+60h] [rbp-10h] BYREF

  v4 = sub_1800E3A00(&a2->mkid.cb, (ITEMIDLIST **)&v9);
  if ( v4 >= 0 )
  {
    v4 = sub_1803C2EE0(a1, (const ITEMIDLIST *)v9, &v7);
    if ( v4 < 0 )
    {
      if ( SHBindToFolderIDListParentEx(0LL, a2, 0LL, &stru_1805F47A8, &ppv, &ppidlLast) >= 0 )
      {
        if ( (**(int (__fastcall ***)(void *, void *, __int64 *))ppv)(ppv, &unk_18062D890, &v13) >= 0 )
        {
          v4 = sub_1803C5518((_DWORD)ppv, (_DWORD)ppidlLast, (unsigned int)&v11, 0, (__int64)&pv);
          if ( v4 >= 0 )
          {
            v4 = sub_1803C2EE0(a1, (const ITEMIDLIST *)v11, &v7);
            if ( v4 >= 0 )
              v4 = sub_1803C4A70(a1, (__int64)ppidlLast, v7);
            CoTaskMemFree(pv);
            CoTaskMemFree(v11);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else
    {
      ID = ILFindLastID(a2);
      v4 = sub_1803C4A70(a1, (__int64)ID, v7);
    }
    CoTaskMemFree(v9);
  }
  return (unsigned int)v4;
}
