/*
 * XREFs of sub_1800F4F6C @ 0x1800F4F6C
 * Callers:
 *     sub_1800F4F30 @ 0x1800F4F30 (sub_1800F4F30.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800961A0 @ 0x1800961A0 (sub_1800961A0.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800F575C @ 0x1800F575C (sub_1800F575C.c)
 *     sub_1800F57D4 @ 0x1800F57D4 (sub_1800F57D4.c)
 *     sub_1800F58C0 @ 0x1800F58C0 (sub_1800F58C0.c)
 *     sub_1800F71B0 @ 0x1800F71B0 (sub_1800F71B0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 (__fastcall **__fastcall sub_1800F4F6C(__int64 a1))(LPVOID lpMem)
{
  __int64 v2; // rcx
  void *v3; // rcx
  __int64 (__fastcall **result)(LPVOID); // rax

  *(_QWORD *)a1 = &off_1805A1708;
  *(_QWORD *)(a1 + 16) = off_1805A1678;
  *(_QWORD *)(a1 + 24) = off_1805A1648;
  *(_QWORD *)(a1 + 32) = off_1805A15B8;
  *(_QWORD *)(a1 + 40) = off_1805A1558;
  *(_QWORD *)(a1 + 48) = off_1805A1538;
  *(_QWORD *)(a1 + 56) = off_1805A1518;
  *(_QWORD *)(a1 + 64) = off_1805A14F0;
  *(_QWORD *)(a1 + 112) = off_1805A14C0;
  *(_QWORD *)(a1 + 128) = off_1805A1478;
  *(_QWORD *)(a1 + 136) = off_1805A13C8;
  *(_QWORD *)(a1 + 144) = off_1805A13A0;
  *(_QWORD *)(a1 + 152) = off_1805A1358;
  *(_QWORD *)(a1 + 160) = off_1805A1320;
  *(_QWORD *)(a1 + 168) = off_1805A12F0;
  *(_QWORD *)(a1 + 176) = off_1805A12C8;
  *(_QWORD *)(a1 + 184) = off_1805A12A8;
  *(_QWORD *)(a1 + 192) = off_1805A1280;
  *(_QWORD *)(a1 + 200) = off_1805A1248;
  *(_QWORD *)(a1 + 208) = off_1805A1228;
  *(_QWORD *)(a1 + 216) = off_1805A1208;
  *(_QWORD *)(a1 + 224) = off_1805A11C8;
  *(_QWORD *)(a1 + 232) = off_1805A11A8;
  *(_QWORD *)(a1 + 240) = off_1805A1180;
  *(_QWORD *)(a1 + 248) = off_1805A1168;
  if ( *(_DWORD *)(a1 + 648) && !*(_DWORD *)(a1 + 492) )
    sub_1800F58C0();
  CoTaskMemFree(*(LPVOID *)(a1 + 472));
  LocalFree(*(HLOCAL *)(a1 + 480));
  CoTaskMemFree(*(LPVOID *)(a1 + 632));
  *(_QWORD *)(a1 + 560) = 0LL;
  *(IID *)(a1 + 568) = stru_180602DE8;
  sub_1800444F8((__int64 *)(a1 + 1200));
  sub_180071A98((__int64 *)(a1 + 672));
  v2 = *(_QWORD *)(a1 + 1208);
  *(_QWORD *)(a1 + 1208) = 0LL;
  if ( v2 )
    sub_1800F71B0();
  sub_1800444F8((__int64 *)(a1 + 664));
  sub_1800F575C(a1 + 536);
  v3 = *(void **)(a1 + 464);
  if ( v3 )
  {
    sub_1800A7830(v3, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *(_QWORD *)(a1 + 464) = 0LL;
    sub_1800B0EB0(0LL);
    *(_QWORD *)(a1 + 464) = 0LL;
  }
  *(_QWORD *)(a1 + 112) = &off_1805908E0;
  sub_180071A98((__int64 *)(a1 + 120));
  sub_1800961A0((_QWORD *)(a1 + 64));
  result = &off_1805A1160;
  *(_QWORD *)a1 = &off_1805A1160;
  if ( *(_DWORD *)(a1 + 8) )
    return (__int64 (__fastcall **)(LPVOID))sub_1800F57D4(a1);
  return result;
}
