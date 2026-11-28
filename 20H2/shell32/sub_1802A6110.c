/*
 * XREFs of sub_1802A6110 @ 0x1802A6110
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802A5FE0 @ 0x1802A5FE0 (sub_1802A5FE0.c)
 */

__int64 __fastcall sub_1802A6110(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  unsigned int v4; // edi
  __int16 dwItem1; // [rsp+20h] [rbp-28h] BYREF
  int dwItem1_2; // [rsp+22h] [rbp-26h]
  __int16 dwItem1_6; // [rsp+26h] [rbp-22h]
  int v9; // [rsp+28h] [rbp-20h]

  v3 = *(_QWORD *)(a1 + 168);
  if ( v3 )
  {
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 128LL))(v3);
  }
  else
  {
    v4 = sub_1802A5FE0(a1 + 88, a2);
    if ( !*(_BYTE *)(a1 + 192) )
    {
      dwItem1_6 = 0;
      v9 = 0;
      dwItem1_2 = 15;
      dwItem1 = 10;
      SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
    }
  }
  return v4;
}
