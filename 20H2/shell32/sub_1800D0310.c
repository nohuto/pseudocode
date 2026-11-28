/*
 * XREFs of sub_1800D0310 @ 0x1800D0310
 * Callers:
 *     sub_1800D0230 @ 0x1800D0230 (sub_1800D0230.c)
 *     sub_1800F7D8C @ 0x1800F7D8C (sub_1800F7D8C.c)
 *     sub_18027928C @ 0x18027928C (sub_18027928C.c)
 *     sub_180287E2C @ 0x180287E2C (sub_180287E2C.c)
 *     sub_1804818BC @ 0x1804818BC (sub_1804818BC.c)
 *     sub_180500B70 @ 0x180500B70 (sub_180500B70.c)
 *     sub_1805013F0 @ 0x1805013F0 (sub_1805013F0.c)
 *     sub_18053EAA0 @ 0x18053EAA0 (sub_18053EAA0.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800D03A8 @ 0x1800D03A8 (sub_1800D03A8.c)
 *     sub_1800D077C @ 0x1800D077C (sub_1800D077C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18027C128 @ 0x18027C128 (sub_18027C128.c)
 *     sub_18027C268 @ 0x18027C268 (sub_18027C268.c)
 */

__int64 __fastcall sub_1800D0310(int a1, IUnknown *a2, unsigned int a3, __int64 a4)
{
  __int64 v8; // r8
  char v9; // bl
  int v11; // ebx
  __int64 v13; // r8
  int v14; // eax
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-38h] BYREF

  if ( SHGetIDListFromObject(a2, &ppidl) >= 0 && (v9 = sub_1800D077C(ppidl), CoTaskMemFree(ppidl), v9) )
  {
    v11 = sub_18027C128(a2, a3, v8, &ppidl);
    if ( v11 >= 0 )
    {
      if ( a1 == 1 )
        v14 = (**(__int64 (__fastcall ***)(LPITEMIDLIST, const IID *, __int64))&ppidl->mkid.cb)(
                ppidl,
                &stru_1805F46A0,
                a4);
      else
        v14 = sub_18027C268(ppidl, a3, v13, a4);
      v11 = v14;
      (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
    }
  }
  else if ( a1 == 1 )
  {
    return (unsigned int)sub_1800D03A8(a2, a3, v8, a4);
  }
  else
  {
    return (unsigned int)sub_18027C268(a2, a3, v8, a4);
  }
  return (unsigned int)v11;
}
