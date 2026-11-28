/*
 * XREFs of sub_18051AC24 @ 0x18051AC24
 * Callers:
 *     sub_18051ABBC @ 0x18051ABBC (sub_18051ABBC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051AC24(__int64 a1, __int64 a2)
{
  if ( a1 )
  {
    CoTaskMemFree(*(LPVOID *)a1);
    if ( a2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 16LL))(a2, *(_QWORD *)(a1 + 16));
  }
  return 1LL;
}
