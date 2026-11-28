/*
 * XREFs of sub_1802A57F4 @ 0x1802A57F4
 * Callers:
 *     SHCreateShellFolderViewEx @ 0x1802A5E50 (SHCreateShellFolderViewEx.c)
 * Callees:
 *     sub_1800D9A28 @ 0x1800D9A28 (sub_1800D9A28.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A57F4(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx

  sub_1800D9A28(a1, *(char **)(a2 + 24), *(_DWORD *)(a2 + 32));
  *(_QWORD *)a1 = off_1805B7000;
  *(_QWORD *)(a1 + 8) = off_1805B7078;
  *(_QWORD *)(a1 + 16) = off_1805B7028;
  *(_QWORD *)(a1 + 24) = off_1805B70C8;
  *(_QWORD *)(a1 + 32) = off_1805B7098;
  v4 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 96) = v4;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 104) = *(_DWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 40);
  return a1;
}
