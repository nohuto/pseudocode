/*
 * XREFs of sub_1802998BC @ 0x1802998BC
 * Callers:
 *     sub_180299390 @ 0x180299390 (sub_180299390.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802998BC(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  unsigned int v7; // edi
  __int64 v8; // rax
  __int64 (__fastcall ***v9)(_QWORD, void *, _QWORD *); // rcx

  *a4 = 0LL;
  v7 = -2147467259;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 24LL))(*(_QWORD *)(a1 + 24));
  v8 = sub_1800A0920(*(_QWORD *)(a1 + 16), a2);
  if ( v8 )
  {
    v9 = *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))(v8 + 104);
    if ( v9 )
      v7 = (**v9)(v9, &unk_1805F3AB8, a4);
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 32LL))(*(_QWORD *)(a1 + 24));
  return v7;
}
