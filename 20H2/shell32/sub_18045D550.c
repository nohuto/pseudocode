/*
 * XREFs of sub_18045D550 @ 0x18045D550
 * Callers:
 *     sub_180461550 @ 0x180461550 (sub_180461550.c)
 * Callees:
 *     sub_180048440 @ 0x180048440 (sub_180048440.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E31A8 @ 0x1801E31A8 (sub_1801E31A8.c)
 *     sub_1801E35A0 @ 0x1801E35A0 (sub_1801E35A0.c)
 *     sub_18045BA2C @ 0x18045BA2C (sub_18045BA2C.c)
 *     sub_18045E1A4 @ 0x18045E1A4 (sub_18045E1A4.c)
 *     sub_18045E204 @ 0x18045E204 (sub_18045E204.c)
 *     sub_18045E408 @ 0x18045E408 (sub_18045E408.c)
 *     sub_18045F180 @ 0x18045F180 (sub_18045F180.c)
 *     sub_18045FEB0 @ 0x18045FEB0 (sub_18045FEB0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18045D550(__int64 a1)
{
  __int64 v3; // rcx
  IUnknown *punkSite; // rsi
  unsigned int v5; // edi
  __int64 v6; // r14
  __int64 v7; // rsi
  _QWORD v9[3]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v10; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v11[3]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v12[40]; // [rsp+88h] [rbp-80h] BYREF

  v3 = a1 + 80;
  punkSite = (IUnknown *)(v3 & -(__int64)(a1 != 0));
  v5 = 0;
  if ( (int)sub_18045BA2C(v3, (__int64)punkSite, (LPBC *)&v9[1]) >= 0 )
  {
    v6 = v9[1];
    v7 = (unsigned int)sub_18045FEB0(
                         *(LPCITEMIDLIST *)(a1 + 88),
                         punkSite,
                         *(_QWORD *)(a1 + 152),
                         *(_QWORD *)(a1 + 160),
                         *(_DWORD *)(a1 + 148),
                         (__int64)&v10,
                         (__int64)&v11[1]);
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 136) + 24LL))(*(_QWORD *)(a1 + 136), v7);
    sub_1801E31A8((__int64)v12, (__int64)"DefView_Enumeration");
    v12[0] = off_1805C89A8;
    *(_OWORD *)&v9[1] = *(_OWORD *)&v11[1];
    sub_18045E204(v12, &v9[1]);
    LODWORD(v9[1]) = 0;
    if ( !(_DWORD)v7 )
    {
      LODWORD(v7) = sub_18045F180(a1, v10, &v9[1]);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      v5 = v9[1];
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    sub_18045E408(v12, v5, (unsigned int)v7);
    v12[0] = off_1805C89A8;
    sub_180048440(v12);
    sub_1801E35A0((__int64)v12);
  }
  sub_18045E1A4(*(_QWORD *)(a1 + 128), 1LL);
  return 0LL;
}
