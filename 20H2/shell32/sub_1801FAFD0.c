/*
 * XREFs of sub_1801FAFD0 @ 0x1801FAFD0
 * Callers:
 *     sub_1800C61BC @ 0x1800C61BC (sub_1800C61BC.c)
 * Callees:
 *     sub_18006FA40 @ 0x18006FA40 (sub_18006FA40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801FAFD0(__int64 a1)
{
  unsigned int v1; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (*(int (__fastcall **)(_QWORD, __int64, LPVOID *))(**(_QWORD **)(a1 + 728) + 40LL))(
         *(_QWORD *)(a1 + 728),
         2147647488LL,
         &pv) >= 0 )
  {
    v1 = sub_18006FA40((unsigned __int16 *)pv, 0LL);
    CoTaskMemFree(pv);
  }
  return v1;
}
