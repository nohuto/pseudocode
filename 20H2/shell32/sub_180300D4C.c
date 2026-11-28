/*
 * XREFs of sub_180300D4C @ 0x180300D4C
 * Callers:
 *     sub_180300D80 @ 0x180300D80 (sub_180300D80.c)
 *     sub_18030C968 @ 0x18030C968 (sub_18030C968.c)
 *     sub_18030CD08 @ 0x18030CD08 (sub_18030CD08.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180300D4C(__int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v2)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = (**v2)(v2, 1LL);
    *a1 = 0LL;
  }
  return result;
}
