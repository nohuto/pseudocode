/*
 * XREFs of sub_1803C9AA0 @ 0x1803C9AA0
 * Callers:
 *     sub_180134E00 @ 0x180134E00 (sub_180134E00.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CBBC0 @ 0x1803CBBC0 (sub_1803CBBC0.c)
 */

__int64 __fastcall sub_1803C9AA0(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = sub_1803CBBC0(a1 - 16);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(a1 + 160) + 32LL))(*(_QWORD *)(a1 + 160), a2);
  *a2 = 0LL;
  return result;
}
