/*
 * XREFs of sub_1804C5790 @ 0x1804C5790
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804C8B9C @ 0x1804C8B9C (sub_1804C8B9C.c)
 */

__int64 __fastcall sub_1804C5790(__int64 a1, unsigned int a2, _QWORD *a3, _DWORD *a4)
{
  __int64 result; // rax

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  result = sub_1804C8B9C(a1 - 16);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, IID *, _QWORD *, _DWORD *))(**(_QWORD **)(a1 + 16) + 24LL))(
             *(_QWORD *)(a1 + 16),
             a2,
             &stru_1805F3F88,
             a3,
             a4);
  return result;
}
