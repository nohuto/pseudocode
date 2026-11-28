/*
 * XREFs of sub_180076988 @ 0x180076988
 * Callers:
 *     sub_180076E90 @ 0x180076E90 (sub_180076E90.c)
 *     sub_18022EC30 @ 0x18022EC30 (sub_18022EC30.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180076930 @ 0x180076930 (sub_180076930.c)
 *     sub_180076D60 @ 0x180076D60 (sub_180076D60.c)
 *     sub_180078A48 @ 0x180078A48 (sub_180078A48.c)
 *     sub_18008C5E8 @ 0x18008C5E8 (sub_18008C5E8.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180076988(__int64 a1)
{
  __int64 v2; // rax
  IUnknown *v3; // rcx
  LPVOID *v4; // rdi
  __int64 i; // rdi
  void *v6; // rcx
  void *v7; // rcx
  LPVOID *v8; // rdi
  unsigned __int64 j; // rsi

  *(_QWORD *)a1 = off_180590CF0;
  *(_QWORD *)(a1 + 16) = off_180590CB0;
  *(_QWORD *)(a1 + 24) = off_180590C90;
  *(_QWORD *)(a1 + 32) = off_180590C70;
  *(_QWORD *)(a1 + 40) = off_180590C50;
  *(_QWORD *)(a1 + 48) = off_180590C28;
  *(_QWORD *)(a1 + 56) = off_180590C00;
  *(_QWORD *)(a1 + 64) = off_180590BC8;
  *(_QWORD *)(a1 + 72) = off_180590BA0;
  *(_QWORD *)(a1 + 80) = off_180590B78;
  *(_QWORD *)(a1 + 88) = off_180590B58;
  *(_QWORD *)(a1 + 96) = off_180590B38;
  v2 = *(_QWORD *)(a1 + 248);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 32) = 0LL;
    sub_180076D60(*(_QWORD *)(a1 + 248));
  }
  v3 = *(IUnknown **)(a1 + 120);
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, _QWORD))(**(_QWORD **)(a1 + 120) + 24LL))(
      *(_QWORD *)(a1 + 120),
      *(_QWORD *)(a1 + 152),
      *(_QWORD *)(a1 + 160),
      0LL,
      4,
      *(unsigned int *)(a1 + 176),
      0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 120) + 16LL))(*(_QWORD *)(a1 + 120));
  }
  v4 = *(LPVOID **)(a1 + 200);
  if ( v4 )
  {
    sub_180078A48(*(_QWORD *)(a1 + 200));
    sub_180069B90(v4);
  }
  sub_180069B90(*(LPVOID **)(a1 + 208));
  sub_1800444F8((__int64 *)(a1 + 152));
  sub_180071A98((__int64 *)(a1 + 112));
  sub_1800444F8((__int64 *)(a1 + 128));
  sub_1800DE7B0(a1 + 136);
  sub_1800444F8((__int64 *)(a1 + 240));
  sub_180071A98((__int64 *)(a1 + 1352));
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 256); i = (unsigned int)(i + 1) )
    RegCloseKey(*(HKEY *)(a1 + 8 * i + 264));
  sub_180076930(*(LPVOID **)(a1 + 224), *(_DWORD *)(a1 + 232));
  *(_DWORD *)(a1 + 232) = 0;
  *(_QWORD *)(a1 + 224) = 0LL;
  v6 = *(void **)(a1 + 1312);
  if ( v6 )
    DeleteObject(v6);
  v7 = *(void **)(a1 + 1320);
  if ( v7 )
    DeleteObject(v7);
  CoTaskMemFree(*(LPVOID *)(a1 + 216));
  v8 = (LPVOID *)(a1 + 1360);
  for ( j = 0LL; j < *(_QWORD *)(a1 + 1368); ++j )
  {
    CoTaskMemFree(*((LPVOID *)*v8 + j));
    *((_QWORD *)*v8 + j) = 0LL;
  }
  CoTaskMemFree(*v8);
  *v8 = 0LL;
  *(_QWORD *)(a1 + 1368) = 0LL;
  *(_QWORD *)(a1 + 1384) = 0LL;
  sub_18008C5E8(a1 + 1360);
  `eh vector destructor iterator'((void *)(a1 + 776), 8uLL, 0x40uLL, (void (*)(void *))sub_180005630);
  *(_QWORD *)a1 = &off_1805908E0;
  return sub_180071A98((__int64 *)(a1 + 8));
}
