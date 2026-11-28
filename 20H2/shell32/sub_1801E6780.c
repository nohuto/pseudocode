/*
 * XREFs of sub_1801E6780 @ 0x1801E6780
 * Callers:
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E7954 @ 0x1801E7954 (sub_1801E7954.c)
 *     sub_1801EAFA8 @ 0x1801EAFA8 (sub_1801EAFA8.c)
 */

__int64 __fastcall sub_1801E6780(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx

  sub_1801EAFA8(*(_QWORD *)(a1 + 568), a2, a1 + 576);
  sub_1801E7954((IUnknown *)((a1 + 192) & -(__int64)(a1 != 8)), 12357);
  v3 = *(_QWORD *)(a1 + 1208);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v3 + 184LL))(
             v3,
             0LL,
             (a1 + 600) & -(__int64)((*(_DWORD *)(a1 + 792) & 0x100) != 0));
  else
    return 2147500037LL;
}
