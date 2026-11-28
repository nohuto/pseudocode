/*
 * XREFs of sub_1801C1BF8 @ 0x1801C1BF8
 * Callers:
 *     sub_1801C17A8 @ 0x1801C17A8 (sub_1801C17A8.c)
 *     sub_1801C2070 @ 0x1801C2070 (sub_1801C2070.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_1801C1BF8(__int64 a1, unsigned int a2)
{
  UINT_PTR v4; // rdx
  int result; // eax
  __int64 v6; // rcx

  v4 = *(_QWORD *)(a1 + 376);
  if ( v4 )
  {
    result = KillTimer(*(HWND *)(a1 + 112), v4);
    *(_QWORD *)(a1 + 376) = 0LL;
  }
  v6 = *(_QWORD *)(a1 + 80);
  if ( v6 )
  {
    if ( *(_DWORD *)(a1 + 368) )
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, a2);
  }
  return result;
}
