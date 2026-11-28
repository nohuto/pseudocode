/*
 * XREFs of sub_1804F06D8 @ 0x1804F06D8
 * Callers:
 *     sub_1804F20B0 @ 0x1804F20B0 (sub_1804F20B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804F06D8(__int64 a1, __int64 a2, _OWORD *a3, IUnknown *a4)
{
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)a1 = off_1805CE340;
  *(_QWORD *)(a1 + 56) = a2;
  *(_QWORD *)(a1 + 8) = off_1805CE320;
  *(_QWORD *)(a1 + 16) = off_1805CE488;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_OWORD *)(a1 + 40) = *a3;
  IUnknown_QueryService(a4, &CLSID_INameSpaceTreeControl, &stru_180627CF8, (void **)(a1 + 80));
  return a1;
}
