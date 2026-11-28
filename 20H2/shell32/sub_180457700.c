/*
 * XREFs of sub_180457700 @ 0x180457700
 * Callers:
 *     sub_1804584C0 @ 0x1804584C0 (sub_1804584C0.c)
 *     sub_180458590 @ 0x180458590 (sub_180458590.c)
 *     sub_180458660 @ 0x180458660 (sub_180458660.c)
 *     sub_180459030 @ 0x180459030 (sub_180459030.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180457700(__int64 (__fastcall ****a1)(_QWORD, const IID *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, const IID *, __int64 *); // rdi
  __int64 v4; // rcx
  __int64 (__fastcall *v5)(_QWORD, const IID *, __int64 *); // rsi

  v2 = *a1;
  v4 = *a2;
  v5 = **v2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v5(v2, &stru_1805F4748, a2);
}
