/*
 * XREFs of sub_1803A2F00 @ 0x1803A2F00
 * Callers:
 *     sub_1803A2E4C @ 0x1803A2E4C (sub_1803A2E4C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803A2F00(__int64 a1, __int64 a2)
{
  int v4; // edi

  v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, a1, a1 + 24);
  if ( v4 >= 0 )
  {
    *(_QWORD *)(a1 + 16) = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return (unsigned int)v4;
}
