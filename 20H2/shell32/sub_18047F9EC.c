/*
 * XREFs of sub_18047F9EC @ 0x18047F9EC
 * Callers:
 *     sub_18033F3B0 @ 0x18033F3B0 (sub_18033F3B0.c)
 *     sub_18036A530 @ 0x18036A530 (sub_18036A530.c)
 *     sub_18036A6EC @ 0x18036A6EC (sub_18036A6EC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18047F9EC(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 48);
  if ( !v2 )
    return 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 16LL))(*(_QWORD *)(a1 + 48));
  *(_QWORD *)(a1 + 48) = 0LL;
  result = 1LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 1420) = 0;
  return result;
}
