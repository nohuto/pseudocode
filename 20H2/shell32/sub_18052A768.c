/*
 * XREFs of sub_18052A768 @ 0x18052A768
 * Callers:
 *     sub_18052A550 @ 0x18052A550 (sub_18052A550.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18052A768(__int64 a1, __int64 a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, const IID *, _QWORD, __int64))(**(_QWORD **)(*(_QWORD *)(a1 + 88) + 104LL) + 80LL))(
           *(_QWORD *)(*(_QWORD *)(a1 + 88) + 104LL),
           *(_QWORD *)(*(_QWORD *)(a1 + 88) + 144LL),
           1LL,
           a1 + 96,
           &stru_1805F4A18,
           0LL,
           a3);
}
