/*
 * XREFs of sub_18053943C @ 0x18053943C
 * Callers:
 *     sub_180539770 @ 0x180539770 (sub_180539770.c)
 * Callees:
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1800AC040 @ 0x1800AC040 (sub_1800AC040.c)
 *     sub_1800AC7F4 @ 0x1800AC7F4 (sub_1800AC7F4.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180539418 @ 0x180539418 (sub_180539418.c)
 *     sub_1805397B0 @ 0x1805397B0 (sub_1805397B0.c)
 *     sub_1805399B0 @ 0x1805399B0 (sub_1805399B0.c)
 *     sub_180539B7C @ 0x180539B7C (sub_180539B7C.c)
 */

__int64 __fastcall sub_18053943C(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  void *v5; // rcx
  LPVOID v6; // rax
  void *v7; // rdi

  *(_QWORD *)a1 = &off_18059A3F0;
  *(_QWORD *)(a1 + 16) = off_18059A390;
  *(_QWORD *)(a1 + 24) = off_18059A358;
  *(_QWORD *)(a1 + 32) = off_18059A318;
  *(_QWORD *)(a1 + 40) = off_18059A2F0;
  *(_QWORD *)(a1 + 48) = off_18059A2D0;
  *(_QWORD *)(a1 + 56) = off_18059A2B0;
  *(_QWORD *)(a1 + 96) = off_18059A258;
  *(_QWORD *)(a1 + 104) = off_18059A230;
  *(_QWORD *)(a1 + 112) = off_18059A1A0;
  *(_QWORD *)(a1 + 120) = off_18059A178;
  *(_QWORD *)(a1 + 128) = off_18059A120;
  *(_QWORD *)(a1 + 136) = off_18059A100;
  v2 = sub_1800AC040();
  if ( v2[67] == a1 )
    v2[67] = 0LL;
  sub_1800AC7F4(a1, 0x2Bu, 0LL, 0LL);
  sub_1800DE7B0((__int64 *)(a1 + 288));
  sub_1805399B0(a1 + 16, 0LL);
  v3 = *(_QWORD *)(a1 + 200);
  if ( v3 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 256LL))(v3, 1LL);
  v4 = *(_QWORD *)(a1 + 208);
  if ( v4 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 256LL))(v4, 1LL);
  sub_1800A6FD0((volatile __int64 *)(a1 + 192), 0LL);
  sub_1800DE7B0((__int64 *)(a1 + 320));
  sub_180539418((void **)(a1 + 280));
  if ( (*(_BYTE *)(a1 + 336) & 1) != 0 )
  {
    v5 = *(void **)(a1 + 272);
    if ( v5 )
    {
      sub_1805397B0(v5);
      *(_QWORD *)(a1 + 272) = 0LL;
    }
  }
  v6 = sub_1800AC040();
  v7 = v6;
  if ( (int)--*((_DWORD *)v6 + 142) <= 0 && (*((_BYTE *)v6 + 520) & 0x40) != 0 )
  {
    sub_180539B7C(v6);
    sub_180111ECC(v7);
  }
  return sub_18054289C(a1);
}
