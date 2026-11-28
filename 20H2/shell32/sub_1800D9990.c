/*
 * XREFs of sub_1800D9990 @ 0x1800D9990
 * Callers:
 *     SHELL32_CFSFolderCallback_Create_0 @ 0x1800D98CC (SHELL32_CFSFolderCallback_Create_0.c)
 * Callees:
 *     sub_1800D9A28 @ 0x1800D9A28 (sub_1800D9A28.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D9990(__int64 a1, __int64 a2)
{
  __int64 v4; // rax

  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 144LL))(a2);
  sub_1800D9A28(a1, v4, 134364767LL);
  *(_QWORD *)a1 = off_1805A49A0;
  *(_QWORD *)(a1 + 8) = off_1805A4980;
  *(_QWORD *)(a1 + 16) = off_1805A4930;
  *(_QWORD *)(a1 + 24) = off_1805A4910;
  *(_QWORD *)(a1 + 32) = off_1805A48E0;
  *(_QWORD *)(a1 + 80) = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 88) = 0;
  return a1;
}
