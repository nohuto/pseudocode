/*
 * XREFs of sub_180303F40 @ 0x180303F40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18030A440 @ 0x18030A440 (sub_18030A440.c)
 */

__int64 __fastcall sub_180303F40(__int64 a1)
{
  char v2; // al
  __int64 v3; // rdx

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 504) + 32LL) + 16LL))(*(_QWORD *)(*(_QWORD *)(a1 + 504) + 32LL));
  if ( v2 != *(_BYTE *)(a1 + 136) )
  {
    LOBYTE(v3) = v2;
    sub_18030A440(a1, v3);
  }
  return 0LL;
}
