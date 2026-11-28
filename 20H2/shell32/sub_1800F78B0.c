/*
 * XREFs of sub_1800F78B0 @ 0x1800F78B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800F797C @ 0x1800F797C (sub_1800F797C.c)
 *     sub_1800F8020 @ 0x1800F8020 (sub_1800F8020.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F78B0(__int64 a1, _QWORD *a2, int a3)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v7; // rax
  __int64 v8; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v9[24]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v10[24]; // [rsp+50h] [rbp-28h] BYREF

  v4 = -2147221248;
  if ( a2 )
  {
    v5 = 136400LL - *a2;
    if ( *a2 == 136400LL )
      v5 = 0x46000000000000C0LL - a2[1];
    if ( v5 )
    {
      v7 = 0x4033070FD4D21454LL - *a2;
      if ( *a2 == 0x4033070FD4D21454LL )
        v7 = 0xA930A67B8D1BF688uLL - a2[1];
      if ( !v7 && a3 == 16 )
      {
        v8 = 0LL;
        sub_18001D3AC(&v8);
        if ( (int)sub_1800F8020(a1 - 48, &stru_180602DE8, &v8) >= 0 && !(unsigned int)SHPackDispParams(v9, v10, 1LL) )
          v4 = IConnectionPoint_SimpleInvoke(v8, 224LL, v9);
        sub_18001D3AC(&v8);
      }
    }
    else if ( a3 == 73 )
    {
      if ( (int)sub_1800F8020(a1 - 48, &stru_180602DE8, &v8) >= 0 )
      {
        IConnectionPoint_SimpleInvoke(v8, 281LL, 0LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
    else if ( a3 == 94 )
    {
      sub_1800F797C(a1 - 192);
    }
  }
  return v4;
}
