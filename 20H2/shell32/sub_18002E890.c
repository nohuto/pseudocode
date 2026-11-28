/*
 * XREFs of sub_18002E890 @ 0x18002E890
 * Callers:
 *     sub_18002E848 @ 0x18002E848 (sub_18002E848.c)
 *     sub_1801F4C80 @ 0x1801F4C80 (sub_1801F4C80.c)
 *     sub_180510D78 @ 0x180510D78 (sub_180510D78.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002E890(__int64 (__fastcall ***a1)(_QWORD, const IID *, IUnknown **), int a2, IUnknown **a3)
{
  int v5; // ebx
  int v6; // edi
  IUnknown *ppunk; // [rsp+30h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-30h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = (**a1)(a1, &stru_1805F46A0, &ppunk);
  if ( v5 >= 0 )
  {
    v5 = -2147467259;
    v6 = 1;
    while ( ((int (__fastcall *)(IUnknown *, _QWORD, void *, const IID *, __int64 *))ppunk->lpVtbl[1].QueryInterface)(
              ppunk,
              0LL,
              &unk_1805F4668,
              &stru_1805FEB68,
              &v10) < 0 )
    {
      a2 = 1;
      if ( ((int (__fastcall *)(IUnknown *, IUnknown **))ppunk->lpVtbl[1].AddRef)(ppunk, &punk) < 0 )
      {
        v6 = 0;
      }
      else
      {
        IUnknown_Set(&ppunk, punk);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      if ( !v6 )
        goto LABEL_7;
    }
    if ( a2 )
    {
      v5 = 0;
      IUnknown_Set(a3, ppunk);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
LABEL_7:
    ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
  }
  return (unsigned int)v5;
}
