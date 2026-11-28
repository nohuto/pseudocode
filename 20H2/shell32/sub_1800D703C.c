/*
 * XREFs of sub_1800D703C @ 0x1800D703C
 * Callers:
 *     sub_1800D7000 @ 0x1800D7000 (sub_1800D7000.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800D703C(__int64 a1)
{
  __int64 v2; // rcx
  void *v3; // rcx

  *(_QWORD *)a1 = off_1805A2D18;
  *(_QWORD *)(a1 + 16) = off_1805A2CF8;
  *(_QWORD *)(a1 + 24) = off_1805A2CC8;
  *(_QWORD *)(a1 + 32) = off_1805A2CA0;
  *(_QWORD *)(a1 + 40) = off_1805A2C68;
  *(_QWORD *)(a1 + 48) = off_1805A2C20;
  *(_QWORD *)(a1 + 56) = off_1805A2BF0;
  *(_QWORD *)(a1 + 64) = off_1805A2BC8;
  *(_QWORD *)(a1 + 72) = off_1805A2B90;
  *(_QWORD *)(a1 + 80) = off_1805A2B58;
  *(_QWORD *)(a1 + 88) = off_1805A2B20;
  *(_QWORD *)(a1 + 96) = off_1805A2AF0;
  *(_QWORD *)(a1 + 104) = off_1805A2AD0;
  *(_QWORD *)(a1 + 112) = off_1805A2AB0;
  *(_QWORD *)(a1 + 120) = off_1805A2A80;
  v2 = *(_QWORD *)(a1 + 672);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CoTaskMemFree(*(LPVOID *)(a1 + 656));
  v3 = *(void **)(a1 + 1040);
  if ( v3 )
    CloseHandle(v3);
  *(_QWORD *)a1 = &off_1805908E0;
  return sub_180071A98((__int64 *)(a1 + 8));
}
