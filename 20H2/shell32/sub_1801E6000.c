/*
 * XREFs of sub_1801E6000 @ 0x1801E6000
 * Callers:
 *     sub_1801E60A0 @ 0x1801E60A0 (sub_1801E60A0.c)
 * Callees:
 *     sub_18008C900 @ 0x18008C900 (sub_18008C900.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E6000(char *a1, __int64 a2)
{
  __int64 v5; // rcx

  if ( *(_DWORD *)a2 < 0x38u )
    return 2147942487LL;
  v5 = *((_QWORD *)a1 + 105);
  if ( v5 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v5 + 24LL))(
      v5,
      78LL,
      0LL,
      *(_QWORD *)(a2 + 16) + 4LL);
  return sub_18008C900(
           a1,
           *(_QWORD *)(a2 + 24),
           *(IUnknown **)(a2 + 8),
           6,
           0xFFFFFFFF,
           *(_DWORD *)(*(_QWORD *)(a2 + 16) + 4LL),
           **(_DWORD **)(a2 + 16),
           *(_QWORD **)(a2 + 40),
           *(int **)(a2 + 32),
           (_QWORD *)(a2 + 48));
}
