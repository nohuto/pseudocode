/*
 * XREFs of sub_1804EE9DC @ 0x1804EE9DC
 * Callers:
 *     sub_1804EDFEC @ 0x1804EDFEC (sub_1804EDFEC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804EE9DC(__int64 a1, int a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 48LL))(
             *(_QWORD *)(a1 + 72),
             (unsigned int)(a2 - *(_DWORD *)(a1 + 12)));
  *(_DWORD *)(a1 + 12) = a2;
  return result;
}
