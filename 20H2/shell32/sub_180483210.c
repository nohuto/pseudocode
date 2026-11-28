/*
 * XREFs of sub_180483210 @ 0x180483210
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180483210(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v4)(char *); // [rsp+40h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a3 + 20) == 2 )
  {
    v4 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( sub_180021BE4((_QWORD *)(a3 + 8), &v4) )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 40LL))(*(_QWORD *)(a1 + 8));
  }
}
