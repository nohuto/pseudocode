/*
 * XREFs of sub_180298F40 @ 0x180298F40
 * Callers:
 *     sub_18029B3C4 @ 0x18029B3C4 (sub_18029B3C4.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180298F40(__int64 a1, int a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  v4 = sub_1800A0920(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), a2);
  v5 = v4;
  if ( v4 )
  {
    v6 = *(_QWORD *)(v4 + 88);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v5 + 88) + 16LL))(*(_QWORD *)(v5 + 88));
      *(_QWORD *)(v5 + 88) = 0LL;
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
}
