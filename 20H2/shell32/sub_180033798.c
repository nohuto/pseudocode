/*
 * XREFs of sub_180033798 @ 0x180033798
 * Callers:
 *     SHELL32_873 @ 0x18008BAC0 (SHELL32_873.c)
 *     SHELL32_792 @ 0x18008BB80 (SHELL32_792.c)
 *     sub_18008BD9C @ 0x18008BD9C (sub_18008BD9C.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x1800C72D0 (SHMapPIDLToSystemImageListIndex.c)
 *     sub_1800E27A4 @ 0x1800E27A4 (sub_1800E27A4.c)
 *     sub_1801056F8 @ 0x1801056F8 (sub_1801056F8.c)
 * Callees:
 *     sub_18003384C @ 0x18003384C (sub_18003384C.c)
 *     sub_180033AE0 @ 0x180033AE0 (sub_180033AE0.c)
 *     sub_180033C5C @ 0x180033C5C (sub_180033C5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180033798(IShellFolder *psfParent, LPCITEMIDLIST pidl, int a3, _DWORD *a4)
{
  int v8; // ebx
  _QWORD v10[8]; // [rsp+20h] [rbp-78h] BYREF

  *a4 = sub_180033C5C(0LL);
  if ( (a3 & 0x4000) != 0 )
  {
    return (unsigned int)-2147483638;
  }
  else
  {
    memset(v10, 0, sizeof(v10));
    v10[6] = psfParent;
    HIDWORD(v10[4]) = a3 | 2;
    v10[7] = pidl;
    v8 = sub_180033AE0(psfParent, pidl);
    if ( v8 >= 0 )
    {
      v8 = sub_18003384C(v10, a4);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10[0] + 16LL))(v10[0]);
    }
  }
  return (unsigned int)v8;
}
