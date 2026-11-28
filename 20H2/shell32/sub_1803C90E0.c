/*
 * XREFs of sub_1803C90E0 @ 0x1803C90E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CBAF0 @ 0x1803CBAF0 (sub_1803CBAF0.c)
 */

__int64 __fastcall sub_1803C90E0(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = sub_1803CBAF0();
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(a1 + 168) + 112LL))(*(_QWORD *)(a1 + 168), a2);
  return result;
}
