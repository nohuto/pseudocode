/*
 * XREFs of sub_180491530 @ 0x180491530
 * Callers:
 *     sub_18048FB58 @ 0x18048FB58 (sub_18048FB58.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180496590 @ 0x180496590 (sub_180496590.c)
 *     sub_18049660C @ 0x18049660C (sub_18049660C.c)
 */

__int64 __fastcall sub_180491530(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_BYTE *)(a1 + 48) = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 160LL))(a2) != 0;
  result = sub_180496590(a2, a1 + 40);
  if ( (int)result >= 0 )
    return sub_18049660C(a2, a1 + 32);
  return result;
}
