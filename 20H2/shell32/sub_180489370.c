/*
 * XREFs of sub_180489370 @ 0x180489370
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048BA68 @ 0x18048BA68 (sub_18048BA68.c)
 */

__int64 __fastcall sub_180489370(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax

  *(_OWORD *)a2 = *(_OWORD *)&xmmword_1805F61D8;
  *(_DWORD *)(a2 + 16) = 0;
  *a3 = 1;
  result = sub_18048BA68();
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _DWORD *))(**(_QWORD **)(a1 + 64) + 48LL))(
             *(_QWORD *)(a1 + 64),
             a2,
             a3);
  return result;
}
