/*
 * XREFs of sub_1803DBFDC @ 0x1803DBFDC
 * Callers:
 *     sub_1803DCA10 @ 0x1803DCA10 (sub_1803DCA10.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800BBBD0 @ 0x1800BBBD0 (sub_1800BBBD0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E4ED4 @ 0x1801E4ED4 (sub_1801E4ED4.c)
 *     sub_1803E1B90 @ 0x1803E1B90 (sub_1803E1B90.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803DBFDC(__int64 a1)
{
  __int64 *v2; // rsi
  __int64 v3; // rdi
  __int64 *v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)a1 = off_1805C2D30;
  *(_QWORD *)(a1 + 8) = off_1805C2D68;
  *(_QWORD *)(a1 + 16) = off_1805C2CD0;
  *(_QWORD *)(a1 + 24) = off_1805C2CF0;
  *(_QWORD *)(a1 + 32) = off_1805C2C40;
  *(_QWORD *)(a1 + 40) = off_1805C2C90;
  *(_QWORD *)(a1 + 48) = off_1805C2BC8;
  *(_QWORD *)(a1 + 56) = off_1805C2C10;
  *(_QWORD *)(a1 + 64) = off_1805C2E40;
  *(_QWORD *)(a1 + 72) = off_1805C2E80;
  *(_QWORD *)(a1 + 80) = off_1805C2DE0;
  *(_QWORD *)(a1 + 88) = off_1805C2E20;
  *(_QWORD *)(a1 + 96) = off_1805C2D90;
  *(_QWORD *)(a1 + 112) = off_1805C2DB8;
  v2 = (__int64 *)(a1 + 152);
  v3 = *(_QWORD *)(a1 + 152);
  *(_QWORD *)(a1 + 152) = 0LL;
  v10 = v3;
  v9 = 0LL;
  v4 = (__int64 *)(a1 + 168);
  v5 = *(_QWORD *)(a1 + 168);
  *(_QWORD *)(a1 + 168) = 0LL;
  sub_1801E4ED4(&v9, v5);
  if ( v9 )
    *(_QWORD *)(v9 + 48) = 0LL;
  if ( v3 && *(_DWORD *)(a1 + 208) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 104LL))(v3);
    *(_DWORD *)(a1 + 208) = 0;
  }
  sub_18001D3AC(&v9);
  sub_18001DEC0(&v10);
  sub_1803E1B90(a1 + 248);
  v6 = *(_QWORD *)(a1 + 224);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 224) = 0LL;
    sub_1800BBBD0(v6);
  }
  sub_18001D3AC((__int64 *)(a1 + 200));
  sub_18001D3AC((__int64 *)(a1 + 192));
  sub_18001D3AC((__int64 *)(a1 + 184));
  v7 = *(_QWORD *)(a1 + 176);
  if ( v7 )
  {
    *(_QWORD *)(a1 + 176) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  sub_18001D3AC(v4);
  sub_18001D3AC((__int64 *)(a1 + 160));
  sub_18001DEC0(v2);
  return sub_1803DBFA0(a1);
}
