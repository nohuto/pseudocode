/*
 * XREFs of sub_18007A4A0 @ 0x18007A4A0
 * Callers:
 *     sub_1800446E0 @ 0x1800446E0 (sub_1800446E0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18007A61C @ 0x18007A61C (sub_18007A61C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18007A4A0(IUnknown *punkSite, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int (__fastcall *v4)(_QWORD, const IID *, __int64 *); // rbx
  __int64 v5; // rbx
  void (__fastcall *v6)(__int64, IUnknown **); // rdi
  int (__fastcall *v7)(_QWORD, const IID *, __int64 *); // rbx
  int v8; // ebx
  IUnknown *v10; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF

  punk = 0LL;
  v12 = 0LL;
  v4 = **a2;
  sub_18001D3AC(&v12);
  if ( v4(a2, &stru_1805F68A8, &v12) >= 0 )
  {
    v5 = v12;
    v6 = *(void (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v12 + 32LL);
    sub_18001D3AC((__int64 *)&punk);
    v6(v5, &punk);
  }
  IUnknown_SetSite(punk, punkSite);
  v10 = 0LL;
  v7 = (*a2)[8];
  sub_18001D3AC((__int64 *)&v10);
  v8 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, const IID *, __int64 *), __int64, struct IUnknownVtbl *, const IID *, IUnknown **))v7)(
         a2,
         35651600LL,
         punkSite[13].lpVtbl,
         &stru_1805F6898,
         &v10);
  if ( v8 >= 0 )
  {
    v8 = sub_18007A61C(punkSite, v10, a2);
    if ( v8 >= 0 )
    {
      IUnknown_SetSite(v10, punkSite);
      v8 = ((__int64 (__fastcall *)(IUnknown *))v10->lpVtbl[3].QueryInterface)(v10);
      IUnknown_SetSite(v10, 0LL);
    }
  }
  IUnknown_SetSite(punk, 0LL);
  sub_18001D3AC((__int64 *)&v10);
  sub_18001D3AC(&v12);
  sub_18001D3AC((__int64 *)&punk);
  return (unsigned int)v8;
}
