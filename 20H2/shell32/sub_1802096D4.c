/*
 * XREFs of sub_1802096D4 @ 0x1802096D4
 * Callers:
 *     sub_180205020 @ 0x180205020 (sub_180205020.c)
 *     sub_1802068DC @ 0x1802068DC (sub_1802068DC.c)
 *     sub_180206D10 @ 0x180206D10 (sub_180206D10.c)
 *     sub_1802096D4 @ 0x1802096D4 (sub_1802096D4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802096D4 @ 0x1802096D4 (sub_1802096D4.c)
 */

__int64 __fastcall sub_1802096D4(__int64 a1, IUnknown *a2, unsigned int a3)
{
  int v5; // ebx
  unsigned int v6; // ebp
  IUnknown *ppunk; // [rsp+30h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-30h] BYREF

  ppunk = a2;
  ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
  v5 = 0;
  v6 = 5;
  do
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, IUnknown *, _QWORD, IUnknown **))(**(_QWORD **)(a1 + 64) + 144LL))(
           *(_QWORD *)(a1 + 64),
           ppunk,
           v6,
           &punk) )
    {
      break;
    }
    v6 = 0;
    IUnknown_Set(&ppunk, punk);
    v5 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD))(**(_QWORD **)(a1 + 64) + 120LL))(
           *(_QWORD *)(a1 + 64),
           ppunk,
           a3);
    if ( v5 >= 0 )
      v5 = sub_1802096D4(a1, ppunk, a3);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  while ( v5 >= 0 );
  ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
  return (unsigned int)v5;
}
