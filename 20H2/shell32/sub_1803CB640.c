/*
 * XREFs of sub_1803CB640 @ 0x1803CB640
 * Callers:
 *     sub_180135050 @ 0x180135050 (sub_180135050.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CBBC0 @ 0x1803CBBC0 (sub_1803CBBC0.c)
 */

__int64 __fastcall sub_1803CB640(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  result = sub_1803CBBC0(a1 - 16);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 160) + 120LL))(*(_QWORD *)(a1 + 160), a2);
  return result;
}
