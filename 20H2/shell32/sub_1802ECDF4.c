/*
 * XREFs of sub_1802ECDF4 @ 0x1802ECDF4
 * Callers:
 *     sub_1802ED3EC @ 0x1802ED3EC (sub_1802ED3EC.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802EA964 @ 0x1802EA964 (sub_1802EA964.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802ECDF4(__int64 a1, int a2, IShellFolder *a3, const ITEMIDLIST *a4, IUnknown *a5, __int64 *a6)
{
  HRESULT v8; // ebx
  int v9; // eax
  __int64 v10; // rax
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  void *ppvItem; // [rsp+40h] [rbp-10h] BYREF

  *a6 = 0LL;
  ppvItem = 0LL;
  v8 = SHCreateItemWithParent(0LL, a3, a4, &stru_180605A90, &ppvItem);
  if ( v8 >= 0 )
  {
    sub_1802EA964((__int64 (__fastcall ***)(_QWORD, const IID *, IShellItem **))ppvItem, a5);
    v13 = 0LL;
    LODWORD(v12) = a2;
    HIDWORD(v12) = a2;
    v8 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, __int64 *))(*(_QWORD *)ppvItem + 32LL))(
           ppvItem,
           v12,
           (4 * (*(_DWORD *)(a1 + 84) & 4)) | 9u,
           &v13);
    if ( v8 >= 0 )
    {
      if ( (*(_BYTE *)(a1 + 84) & 4) == 0 )
      {
LABEL_9:
        if ( v8 >= 0 )
        {
          v10 = v13;
          v13 = 0LL;
          *a6 = v10;
        }
        goto LABEL_11;
      }
      v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 32LL))(v13, &v12);
      if ( v8 >= 0 )
      {
        v9 = HIDWORD(v12);
        if ( (int)v12 > SHIDWORD(v12) )
          v9 = v12;
        if ( v9 < a2 )
          v8 = -2147467259;
        goto LABEL_9;
      }
    }
LABEL_11:
    sub_1800E2310(&v13);
  }
  sub_1800E2310((__int64 *)&ppvItem);
  return (unsigned int)v8;
}
