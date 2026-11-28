/*
 * XREFs of sub_1800286D0 @ 0x1800286D0
 * Callers:
 *     sub_180028594 @ 0x180028594 (sub_180028594.c)
 *     sub_180029E00 @ 0x180029E00 (sub_180029E00.c)
 *     sub_18002C26C @ 0x18002C26C (sub_18002C26C.c)
 *     sub_18041D78C @ 0x18041D78C (sub_18041D78C.c)
 * Callees:
 *     sub_180028724 @ 0x180028724 (sub_180028724.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800286D0(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  __int64 result; // rax

  v1 = a1 + 296;
  v3 = *(_QWORD *)(a1 + 296);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 32LL))(v3, 0LL);
    sub_1800B6DA8(v1, 0LL);
    return sub_180028724(a1, 1LL);
  }
  return result;
}
