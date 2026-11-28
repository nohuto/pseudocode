/*
 * XREFs of sub_18045D11C @ 0x18045D11C
 * Callers:
 *     sub_1804617B4 @ 0x1804617B4 (sub_1804617B4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18045D11C(__int64 a1, __int64 *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

  v4 = *a2;
  *(_QWORD *)(a1 + 72) = *a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  v5 = a2[1];
  *(_QWORD *)(a1 + 80) = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  v6 = a2[3];
  *(_QWORD *)(a1 + 96) = v6;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  return sub_18045CCF8(a2[2], (void **)(a1 + 88));
}
