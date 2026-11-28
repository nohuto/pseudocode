/*
 * XREFs of ILIsEqual @ 0x18004C6E0
 * Callers:
 *     sub_180024FC0 @ 0x180024FC0 (sub_180024FC0.c)
 *     sub_18004A034 @ 0x18004A034 (sub_18004A034.c)
 *     sub_18004C4BC @ 0x18004C4BC (sub_18004C4BC.c)
 *     sub_18004D080 @ 0x18004D080 (sub_18004D080.c)
 *     sub_18004FDF0 @ 0x18004FDF0 (sub_18004FDF0.c)
 *     sub_180050940 @ 0x180050940 (sub_180050940.c)
 *     sub_1800523D0 @ 0x1800523D0 (sub_1800523D0.c)
 *     sub_180052E00 @ 0x180052E00 (sub_180052E00.c)
 *     sub_1800AABDC @ 0x1800AABDC (sub_1800AABDC.c)
 *     sub_1800B2974 @ 0x1800B2974 (sub_1800B2974.c)
 *     sub_1800B3FF0 @ 0x1800B3FF0 (sub_1800B3FF0.c)
 *     sub_1800B4BF0 @ 0x1800B4BF0 (sub_1800B4BF0.c)
 *     sub_1800C65B8 @ 0x1800C65B8 (sub_1800C65B8.c)
 *     sub_1800CEF70 @ 0x1800CEF70 (sub_1800CEF70.c)
 *     sub_180103400 @ 0x180103400 (sub_180103400.c)
 *     sub_180125B38 @ 0x180125B38 (sub_180125B38.c)
 *     sub_1801DAD50 @ 0x1801DAD50 (sub_1801DAD50.c)
 *     sub_1801E5C40 @ 0x1801E5C40 (sub_1801E5C40.c)
 *     sub_1801E7500 @ 0x1801E7500 (sub_1801E7500.c)
 *     sub_1801EB250 @ 0x1801EB250 (sub_1801EB250.c)
 *     sub_180200A04 @ 0x180200A04 (sub_180200A04.c)
 *     sub_180201838 @ 0x180201838 (sub_180201838.c)
 *     sub_180204E20 @ 0x180204E20 (sub_180204E20.c)
 *     sub_180205680 @ 0x180205680 (sub_180205680.c)
 *     sub_180207580 @ 0x180207580 (sub_180207580.c)
 *     sub_180208378 @ 0x180208378 (sub_180208378.c)
 *     sub_1802782D0 @ 0x1802782D0 (sub_1802782D0.c)
 *     sub_18027D984 @ 0x18027D984 (sub_18027D984.c)
 *     sub_18027F428 @ 0x18027F428 (sub_18027F428.c)
 *     sub_180280FD4 @ 0x180280FD4 (sub_180280FD4.c)
 *     sub_1802875D0 @ 0x1802875D0 (sub_1802875D0.c)
 *     sub_180288FF4 @ 0x180288FF4 (sub_180288FF4.c)
 *     sub_1802ECFA0 @ 0x1802ECFA0 (sub_1802ECFA0.c)
 *     sub_18035B41C @ 0x18035B41C (sub_18035B41C.c)
 *     sub_18035F8C0 @ 0x18035F8C0 (sub_18035F8C0.c)
 *     sub_180361EC0 @ 0x180361EC0 (sub_180361EC0.c)
 *     sub_1803C2EE0 @ 0x1803C2EE0 (sub_1803C2EE0.c)
 *     sub_1803CADF0 @ 0x1803CADF0 (sub_1803CADF0.c)
 *     sub_180428780 @ 0x180428780 (sub_180428780.c)
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 *     sub_180476350 @ 0x180476350 (sub_180476350.c)
 *     sub_1804772C0 @ 0x1804772C0 (sub_1804772C0.c)
 *     sub_1804B9AD0 @ 0x1804B9AD0 (sub_1804B9AD0.c)
 *     sub_1804BE8E0 @ 0x1804BE8E0 (sub_1804BE8E0.c)
 *     sub_18050F158 @ 0x18050F158 (sub_18050F158.c)
 *     sub_18051A354 @ 0x18051A354 (sub_18051A354.c)
 *     sub_18051A624 @ 0x18051A624 (sub_18051A624.c)
 *     sub_180532160 @ 0x180532160 (sub_180532160.c)
 *     sub_18053DE50 @ 0x18053DE50 (sub_18053DE50.c)
 *     sub_180541034 @ 0x180541034 (sub_180541034.c)
 *     sub_1805434B8 @ 0x1805434B8 (sub_1805434B8.c)
 *     sub_18054368C @ 0x18054368C (sub_18054368C.c)
 *     sub_18056C0C0 @ 0x18056C0C0 (sub_18056C0C0.c)
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall ILIsEqual(LPCITEMIDLIST pidl1, LPCITEMIDLIST pidl2)
{
  BOOL v3; // ebx
  int v5; // eax
  __int64 v6; // rdi
  int v7; // esi
  __int64 v8; // r12
  unsigned int v9; // esi
  int v10; // edx
  int v12; // eax
  int v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF

  v3 = 0;
  v15 = 0LL;
  v5 = STORAGE_SHGetDesktopFolderWorker(&v15);
  v6 = v15;
  v7 = v5;
  if ( v5 >= 0 )
  {
    v8 = 0x10000000LL;
    if ( pidl1 == pidl2
      || (v9 = sub_18004C818(pidl1, &v14), v10 = sub_18004C818(pidl2, &v13), (_DWORD)v14 == v13)
      && v9 == v10
      && !memcmp(pidl1, pidl2, v9) )
    {
      v7 = 0;
    }
    else
    {
      if ( (**(int (__fastcall ***)(__int64, const IID *, __int64 *))v6)(v6, &stru_1805F4748, &v14) < 0 )
        v8 = 0LL;
      else
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      v12 = (*(__int64 (__fastcall **)(__int64, __int64, LPCITEMIDLIST, LPCITEMIDLIST))(*(_QWORD *)v6 + 56LL))(
              v6,
              v8,
              pidl1,
              pidl2);
      v6 = v15;
      v7 = v12;
    }
  }
  if ( v6 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  LOBYTE(v3) = v7 == 0;
  return v3;
}
