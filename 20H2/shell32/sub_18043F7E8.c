/*
 * XREFs of sub_18043F7E8 @ 0x18043F7E8
 * Callers:
 *     sub_1800FB190 @ 0x1800FB190 (sub_1800FB190.c)
 *     sub_180276C10 @ 0x180276C10 (sub_180276C10.c)
 *     sub_18039CB14 @ 0x18039CB14 (sub_18039CB14.c)
 *     sub_18043E67C @ 0x18043E67C (sub_18043E67C.c)
 *     SHELL32_CMountPoint_ProcessAutoRunFile_0 @ 0x18043E92C (SHELL32_CMountPoint_ProcessAutoRunFile_0.c)
 *     sub_180454BC8 @ 0x180454BC8 (sub_180454BC8.c)
 *     sub_1804973C0 @ 0x1804973C0 (sub_1804973C0.c)
 *     sub_180497D04 @ 0x180497D04 (sub_180497D04.c)
 *     sub_1804A6D10 @ 0x1804A6D10 (sub_1804A6D10.c)
 *     sub_1804A7390 @ 0x1804A7390 (sub_1804A7390.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18043F7E8(__int64 a1, __int64 a2, __int64 a3, const WCHAR *a4, int a5)
{
  __int64 (__fastcall *v9)(__int64, __int64, __int64, const WCHAR *, int, int, int); // rbx
  int v10; // eax

  v9 = *(__int64 (__fastcall **)(__int64, __int64, __int64, const WCHAR *, int, int, int))(*(_QWORD *)a1 + 80LL);
  v10 = lstrlenW(a4);
  return v9(a1, a2, a3, a4, 2 * v10 + 2, 1, a5);
}
