/*
 * XREFs of sub_180456420 @ 0x180456420
 * Callers:
 *     SHELL32_CDrives_CreateSFVCB @ 0x1802A9B90 (SHELL32_CDrives_CreateSFVCB.c)
 * Callees:
 *     sub_1800D9A28 @ 0x1800D9A28 (sub_1800D9A28.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180456420(__int64 a1, __int64 a2)
{
  char *v4; // rax

  v4 = (char *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 40LL))(a2);
  sub_1800D9A28(a1, v4, 403455);
  *(_QWORD *)a1 = &off_1805C81C8;
  *(_QWORD *)(a1 + 8) = off_1805C8240;
  *(_QWORD *)(a1 + 16) = off_1805C8260;
  *(_QWORD *)(a1 + 24) = off_1805C81F0;
  *(_QWORD *)(a1 + 32) = off_1805C8210;
  *(_QWORD *)(a1 + 80) = off_1805C82B0;
  *(_DWORD *)(a1 + 88) = 1;
  *(_QWORD *)(a1 + 96) = a2;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
