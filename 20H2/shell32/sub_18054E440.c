/*
 * XREFs of sub_18054E440 @ 0x18054E440
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18054E440(IUnknown *a1, int a2, IUnknown **a3)
{
  int v5; // ebx

  v5 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD, _QWORD, IUnknown **))a1[27].lpVtbl->QueryInterface + 4))(
         a1[27].lpVtbl,
         0LL,
         a2 | 0x1000u,
         a3);
  if ( v5 >= 0 )
    IUnknown_SetSite(*a3, a1 + 48);
  return (unsigned int)v5;
}
