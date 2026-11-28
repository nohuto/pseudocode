/*
 * XREFs of sub_180434E58 @ 0x180434E58
 * Callers:
 *     sub_180434C78 @ 0x180434C78 (sub_180434C78.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180434E58(_QWORD *a1)
{
  __int64 v2; // rdx

  if ( !(*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 112LL))(*a1) )
  {
    v2 = 0LL;
    return sub_1804372C8(a1, v2);
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 96LL))(*a1, 0LL) && a1[5] )
  {
    v2 = 1LL;
    return sub_1804372C8(a1, v2);
  }
  return sub_180437244(a1, 0LL);
}
