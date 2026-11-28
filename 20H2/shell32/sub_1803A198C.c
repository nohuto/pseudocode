/*
 * XREFs of sub_1803A198C @ 0x1803A198C
 * Callers:
 *     sub_1803A188C @ 0x1803A188C (sub_1803A188C.c)
 *     sub_18045BC54 @ 0x18045BC54 (sub_18045BC54.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803A13D8 @ 0x1803A13D8 (sub_1803A13D8.c)
 */

__int64 __fastcall sub_1803A198C(
        __int64 a1,
        const ITEMIDLIST *a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        IShellFolder *a7,
        const ITEMIDLIST *a8,
        __int64 a9,
        PROPVARIANT *a10)
{
  int v14; // ebx
  __int64 v16; // [rsp+68h] [rbp-60h] BYREF

  *(_OWORD *)&a10->vt = 0LL;
  a10->bstrblobVal.pData = 0LL;
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, const ITEMIDLIST *, IShellFolder *, _QWORD, bool, const IID *, __int64 *))(*(_QWORD *)a1 + 80LL))(
          a1,
          0LL,
          a2,
          a7,
          0LL,
          a4 != 1,
          &stru_1805F8C98,
          &v16);
  if ( v14 >= 0 )
  {
    v14 = sub_1803A13D8(v16, a3, a4, a5, a1, a2, 0LL, a7, a8, 0LL, a10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v14;
}
