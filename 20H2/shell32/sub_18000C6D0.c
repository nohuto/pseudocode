/*
 * XREFs of sub_18000C6D0 @ 0x18000C6D0
 * Callers:
 *     sub_18000C1F0 @ 0x18000C1F0 (sub_18000C1F0.c)
 *     sub_18000C410 @ 0x18000C410 (sub_18000C410.c)
 *     sub_1802CFF70 @ 0x1802CFF70 (sub_1802CFF70.c)
 *     sub_1802D0A00 @ 0x1802D0A00 (sub_1802D0A00.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000C6D0(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r10
  int v3; // edx

  if ( *(_WORD *)(a1 + 40) && (v1 = a1 + 8, (v2 = *(_QWORD *)(a1 + 8)) != 0) && *(_DWORD *)(a1 + 560) )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v2 + 40LL))(v2, 0LL, 1LL, a1 + 32);
    if ( v3 >= 0 )
    {
      sub_1800444F8(v1);
      return 0;
    }
  }
  else
  {
    return 1;
  }
  return (unsigned int)v3;
}
