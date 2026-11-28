/*
 * XREFs of sub_180438B3C @ 0x180438B3C
 * Callers:
 *     sub_18053D400 @ 0x18053D400 (sub_18053D400.c)
 *     sub_18053FE80 @ 0x18053FE80 (sub_18053FE80.c)
 *     sub_180553968 @ 0x180553968 (sub_180553968.c)
 *     sub_180553CFC @ 0x180553CFC (sub_180553CFC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180438B3C(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 26);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 16LL))(a1, 1LL);
  return v1;
}
