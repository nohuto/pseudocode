/*
 * XREFs of sub_1803DC1AC @ 0x1803DC1AC
 * Callers:
 *     sub_1803DCA50 @ 0x1803DCA50 (sub_1803DCA50.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800BBBD0 @ 0x1800BBBD0 (sub_1800BBBD0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E4ED4 @ 0x1801E4ED4 (sub_1801E4ED4.c)
 *     sub_1803E1B90 @ 0x1803E1B90 (sub_1803E1B90.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803DC1AC(__int64 a1)
{
  IUnknown *v2; // rdi
  __int64 *v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)a1 = &off_1805C3048;
  *(_QWORD *)(a1 + 8) = off_1805C30D0;
  *(_QWORD *)(a1 + 16) = off_1805C3250;
  *(_QWORD *)(a1 + 24) = off_1805C3290;
  *(_QWORD *)(a1 + 32) = off_1805C31B8;
  *(_QWORD *)(a1 + 40) = off_1805C3208;
  *(_QWORD *)(a1 + 48) = off_1805C3138;
  *(_QWORD *)(a1 + 56) = off_1805C3178;
  *(_QWORD *)(a1 + 64) = off_1805C30F0;
  *(_QWORD *)(a1 + 72) = off_1805C3118;
  *(_QWORD *)(a1 + 80) = off_1805C2FA8;
  *(_QWORD *)(a1 + 88) = off_1805C3008;
  *(_QWORD *)(a1 + 96) = off_1805C2F48;
  *(_QWORD *)(a1 + 104) = off_1805C2F80;
  *(_QWORD *)(a1 + 112) = off_1805C2F20;
  v2 = *(IUnknown **)(a1 + 176);
  *(_QWORD *)(a1 + 176) = 0LL;
  v11 = 0LL;
  v3 = (__int64 *)(a1 + 184);
  v4 = *(_QWORD *)(a1 + 184);
  *(_QWORD *)(a1 + 184) = 0LL;
  sub_1801E4ED4(&v11, v4);
  if ( v11 )
    *(_QWORD *)(v11 + 48) = 0LL;
  if ( v2 && *(_DWORD *)(a1 + 172) )
  {
    ((void (__fastcall *)(IUnknown *))v2->lpVtbl[5].QueryInterface)(v2);
    *(_DWORD *)(a1 + 172) = 0;
  }
  IUnknown_SetSite(v2, 0LL);
  sub_18001D3AC(&v11);
  if ( v2 )
    ((void (__fastcall *)(IUnknown *))v2->lpVtbl->Release)(v2);
  sub_18001D3AC((__int64 *)(a1 + 352));
  sub_1803E1B90(a1 + 280);
  v5 = *(_QWORD *)(a1 + 272);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 272) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = *(_QWORD *)(a1 + 264);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 264) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  sub_18001D3AC((__int64 *)(a1 + 256));
  sub_18001D3AC((__int64 *)(a1 + 248));
  sub_18001D3AC((__int64 *)(a1 + 240));
  v7 = *(_QWORD *)(a1 + 216);
  if ( v7 )
  {
    *(_QWORD *)(a1 + 216) = 0LL;
    sub_1800BBBD0(v7);
  }
  v8 = *(_QWORD *)(a1 + 192);
  if ( v8 )
  {
    *(_QWORD *)(a1 + 192) = 0LL;
    sub_1800BBBD0(v8);
  }
  sub_18001D3AC(v3);
  v9 = *(_QWORD *)(a1 + 176);
  if ( v9 )
  {
    *(_QWORD *)(a1 + 176) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return sub_1803DBF3C(a1);
}
