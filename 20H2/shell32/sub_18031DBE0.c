/*
 * XREFs of sub_18031DBE0 @ 0x18031DBE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18031E18C @ 0x18031E18C (sub_18031E18C.c)
 */

__int64 __fastcall sub_18031DBE0(__int64 a1, unsigned int a2, _QWORD *a3, _DWORD *a4)
{
  __int64 result; // rax

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  result = sub_18031E18C(a1 - 16);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, IID *, _QWORD *, _DWORD *))(**(_QWORD **)(a1 + 24) + 24LL))(
             *(_QWORD *)(a1 + 24),
             a2,
             &stru_1805F3F88,
             a3,
             a4);
  return result;
}
