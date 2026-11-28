/*
 * XREFs of sub_18031EF6C @ 0x18031EF6C
 * Callers:
 *     sub_180024540 @ 0x180024540 (sub_180024540.c)
 *     sub_18031D5E0 @ 0x18031D5E0 (sub_18031D5E0.c)
 *     sub_18031D760 @ 0x18031D760 (sub_18031D760.c)
 *     sub_18031D840 @ 0x18031D840 (sub_18031D840.c)
 *     sub_180474BF0 @ 0x180474BF0 (sub_180474BF0.c)
 * Callees:
 *     SHCreateDataObject @ 0x1800128A0 (SHCreateDataObject.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_18031EF6C(__int64 a1, __int64 a2, void **ppv)
{
  if ( a1 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, void **))(*(_QWORD *)a1 + 24LL))(
             a1,
             0LL,
             &unk_18064F0F0,
             &stru_1805F6608,
             ppv);
  else
    return SHCreateDataObject(0LL, 0, 0LL, 0LL, &stru_1805F6608, ppv);
}
