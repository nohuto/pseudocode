/*
 * XREFs of sub_180511050 @ 0x180511050
 * Callers:
 *     sub_180108440 @ 0x180108440 (sub_180108440.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E8EC4 @ 0x1801E8EC4 (sub_1801E8EC4.c)
 *     sub_1801E90C4 @ 0x1801E90C4 (sub_1801E90C4.c)
 *     sub_180510C24 @ 0x180510C24 (sub_180510C24.c)
 *     sub_180510CC0 @ 0x180510CC0 (sub_180510CC0.c)
 *     sub_180510D78 @ 0x180510D78 (sub_180510D78.c)
 *     sub_180510E04 @ 0x180510E04 (sub_180510E04.c)
 */

__int64 __fastcall sub_180511050(IUnknown *a1, IUnknown *a2)
{
  unsigned int v4; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF
  void *ppv; // [rsp+50h] [rbp+18h] BYREF
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp+20h] BYREF

  v4 = 9;
  if ( SHGetIDListFromObject(a1, &ppidl) < 0 )
    goto LABEL_7;
  if ( (int)sub_1801E8EC4((char *)ppidl, 1, &pidl) >= 0 )
  {
    if ( SHCreateItemFromIDList(pidl, &stru_1805F46A0, &ppv) >= 0 )
    {
      v4 = sub_180510CC0((__int64)ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  CoTaskMemFree(ppidl);
  if ( v4 == 9 )
  {
LABEL_7:
    v4 = sub_180510E04((__int64)a1, a2);
    if ( v4 == 9 )
    {
      if ( (int)sub_1801E90C4((__int64)a1, &ppv) < 0 )
      {
        return (unsigned int)sub_180510C24(a1);
      }
      else
      {
        v4 = sub_180510D78((IUnknown *)ppv);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return v4;
}
