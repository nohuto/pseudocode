/*
 * XREFs of sub_180527CD0 @ 0x180527CD0
 * Callers:
 *     sub_18052FD60 @ 0x18052FD60 (sub_18052FD60.c)
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180527CD0(__int64 a1, _WORD **a2)
{
  int v3; // ebx

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 72LL))(a1);
  if ( v3 >= 0 && (unsigned int)sub_18004C818(*a2, 0LL) )
    return 0;
  return (unsigned int)v3;
}
