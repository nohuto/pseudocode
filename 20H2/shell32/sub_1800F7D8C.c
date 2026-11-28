/*
 * XREFs of sub_1800F7D8C @ 0x1800F7D8C
 * Callers:
 *     sub_1800F7D38 @ 0x1800F7D38 (sub_1800F7D38.c)
 *     sub_1802BD614 @ 0x1802BD614 (sub_1802BD614.c)
 *     sub_1805165F0 @ 0x1805165F0 (sub_1805165F0.c)
 * Callees:
 *     sub_1800D0310 @ 0x1800D0310 (sub_1800D0310.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F7D8C(IUnknown *a1, IUnknown **a2)
{
  IUnknown v3; // rax
  unsigned int v4; // ebx
  IUnknown *ppunk; // [rsp+50h] [rbp+20h] BYREF
  IUnknown *v7; // [rsp+58h] [rbp+28h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp+30h] BYREF
  __int64 v9; // [rsp+68h] [rbp+38h] BYREF

  *a2 = 0LL;
  v3.lpVtbl = a1->lpVtbl;
  ppunk = a1;
  ((void (__fastcall *)(IUnknown *))v3.lpVtbl->AddRef)(a1);
  while ( !*a2 )
  {
    if ( ((int (__fastcall *)(IUnknown *, _QWORD, void *, const IID *, __int64 *))ppunk->lpVtbl[1].QueryInterface)(
           ppunk,
           0LL,
           &unk_1805F4668,
           &stru_1805FEB68,
           &v9) >= 0 )
    {
      if ( (int)sub_1800D0310(0, ppunk, 1u, (__int64)&v7) >= 0 )
      {
        IUnknown_Set(&ppunk, v7);
        ((void (__fastcall *)(IUnknown *))v7->lpVtbl->Release)(v7);
      }
      IUnknown_Set(a2, ppunk);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( ((int (__fastcall *)(IUnknown *, IUnknown **))ppunk->lpVtbl[1].AddRef)(ppunk, &punk) < 0 )
      break;
    IUnknown_Set(&ppunk, punk);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  v4 = *a2 == 0LL ? 0x80004005 : 0;
  ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
  return v4;
}
